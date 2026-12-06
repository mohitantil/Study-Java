/*
 * UNIT-4: AWT AND SWING
 *
 * Q1. AWT and Swing class hierarchies
 * ------------------------------------------------
 * AWT hierarchy:
 *   java.lang.Object
 *       java.awt.Component
 *           java.awt.Container
 *               java.awt.Window
 *                   java.awt.Frame
 *               java.awt.Panel
 *       java.awt.Button
 *       java.awt.Label
 *       java.awt.TextField
 *       java.awt.TextArea
 *
 * Swing hierarchy:
 *   java.lang.Object
 *       java.awt.Component
 *           java.awt.Container
 *               javax.swing.JComponent
 *                   javax.swing.JButton
 *                   javax.swing.JLabel
 *                   javax.swing.JTextField
 *                   javax.swing.JTextArea
 *               javax.swing.JFrame
 *
 * Swing components are generally lightweight, platform-independent,
 * and support features such as pluggable look-and-feel.
 *
 * Q2. Common Swing components
 * ------------------------------------------------
 * JButton: An action button. Example: JButton button = new JButton("Submit");
 * JLabel:  Displays a read-only text or image.
 * JTextField: Accepts one line of text from the user.
 * JTextArea:  Accepts or displays multiple lines of text.
 *
 * Q3. AWT vs Swing
 * ------------------------------------------------
 * AWT: heavyweight, platform-dependent, fewer components and features.
 * Swing: mostly lightweight, platform-independent, richer components,
 * and MVC-based design. Swing component names start with J:
 * JFrame, JButton, JLabel, JTextField, and JTextArea.
 *
 * Q4. Layout managers
 * ------------------------------------------------
 * BorderLayout: divides a container into North, South, East, West,
 *               and Center regions.
 * FlowLayout:   places components in a row; wraps to a new row.
 * GridLayout:   places components in a fixed two-dimensional grid.
 *
 * Example:
 * frame.setLayout(new BorderLayout());
 * panel.setLayout(new FlowLayout());
 * panel.setLayout(new GridLayout(2, 2));
 *
 * Q5. Delegation Event Model
 * ------------------------------------------------
 * Event source: the component where an event occurs, such as a JButton.
 * Event:        an object representing the event, such as ActionEvent.
 * Listener:     an interface implemented to receive events.
 *
 * Registration:
 *   button.addActionListener(new MyListener());
 *
 * When the button is clicked, the listener method such as
 * actionPerformed(ActionEvent e) is called.
 *
 * Q6. Adapter classes
 * ------------------------------------------------
 * Adapter classes provide empty implementations of listener interface
 * methods. This allows a class to override only required methods instead
 * of implementing every method.
 *
 * Example: MouseAdapter implements MouseListener and can override
 * mouseClicked(), mousePressed(), or mouseEntered().
 *
 * Action event vs mouse event:
 * - ActionListener/actionPerformed: a click or activation, including
 *   keyboard activation of some components.
 * - MouseListener/mouseClicked: a physical mouse action. It can also
 *   detect pressed, released, entered, and exited mouse events.
 */

import java.awt.BorderLayout;
import java.awt.FlowLayout;
import java.awt.GridLayout;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;
import java.awt.event.MouseAdapter;
import java.awt.event.MouseEvent;
import javax.swing.JButton;
import javax.swing.JFrame;
import javax.swing.JLabel;
import javax.swing.JPanel;
import javax.swing.JTextArea;
import javax.swing.JTextField;
import javax.swing.SwingUtilities;

public class Unit4Swing {

    public static void main(String[] args) {
        SwingUtilities.invokeLater(Unit4Swing::createAndShowExample);
    }

    private static void createAndShowExample() {
        JFrame frame = new JFrame("Unit-4 Swing Example");
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setSize(500, 300);
        frame.setLayout(new BorderLayout());

        // Demonstrates JLabel and JTextField in a FlowLayout.
        JPanel topPanel = new JPanel(new FlowLayout());
        JLabel nameLabel = new JLabel("Name:");
        JTextField nameField = new JTextField(15);
        topPanel.add(nameLabel);
        topPanel.add(nameField);
        frame.add(topPanel, BorderLayout.NORTH);

        // Demonstrates JTextArea in the center region.
        JTextArea resultArea = new JTextArea();
        resultArea.setEditable(false);
        frame.add(resultArea, BorderLayout.CENTER);

        // Demonstrates GridLayout and multiple buttons.
        JPanel buttonPanel = new JPanel(new GridLayout(1, 2, 10, 10));
        JButton submitButton = new JButton("Submit");
        JButton clearButton = new JButton("Clear");
        buttonPanel.add(submitButton);
        buttonPanel.add(clearButton);
        frame.add(buttonPanel, BorderLayout.SOUTH);

        // ActionListener demonstrates the Delegation Event Model.
        submitButton.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent event) {
                String name = nameField.getText().trim();
                if (name.isEmpty()) {
                    resultArea.setText("Please enter a name.");
                } else {
                    resultArea.setText("Hello, " + name + "!");
                }
            }
        });

        clearButton.addActionListener(event -> {
            nameField.setText("");
            resultArea.setText("");
            nameField.requestFocus();
        });

        // MouseAdapter demonstrates an adapter class.
        submitButton.addMouseListener(new MouseAdapter() {
            @Override
            public void mouseEntered(MouseEvent event) {
                submitButton.setToolTipText("Click to submit");
            }
        });

        frame.setLocationRelativeTo(null);
        frame.setVisible(true);
    }
}

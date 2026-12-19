import javax.swing.*;
class SwingComponentsDemo{

    public static void main(String[] args) {
        JFrame f = new JFrame("Swing Components");

        JLabel lblName = new JLabel("Name:");
        lblName.setBounds(30, 30, 80, 25);

        JTextField tfName = new JTextField();
        tfName.setBounds(110, 30, 180, 25);

        JLabel lblBio = new JLabel("Feedback:");
        lblBio.setBounds(30, 70, 80, 25);

        JTextArea taBio = new JTextArea("Write here...");
        taBio.setBounds(110, 70, 180, 60);

        JButton btnSubmit = new JButton("Submit");
        btnSubmit.setBounds(110, 150, 100, 30);

        f.add(lblName);
        f.add(tfName);
        f.add(lblBio);
        f.add(taBio);
        f.add(btnSubmit);

        f.setSize(350, 240);
        f.setLayout(null);
        f.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        f.setVisible(true);
    }
}

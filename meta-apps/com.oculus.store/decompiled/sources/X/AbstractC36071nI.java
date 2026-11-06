package X;

/* renamed from: X.1nI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC36071nI {
    public static final InterfaceC16980pn A00(Integer num, C1Hd c1Hd) {
        InterfaceC16980pn c36021nD;
        int iIntValue = num.intValue();
        if (iIntValue == 0) {
            c36021nD = new C36021nD(c1Hd);
        } else if (iIntValue != 1) {
            C36011nC c36011nC = new C36011nC();
            c36011nC.initializer = c1Hd;
            c36011nC._value = C36371nm.A00;
            c36021nD = c36011nC;
        } else {
            c36021nD = new C36001nB(c1Hd);
        }
        return c36021nD;
    }
}

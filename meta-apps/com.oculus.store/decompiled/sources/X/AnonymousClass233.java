package X;

import android.view.KeyEvent;
import java.util.Map;

/* renamed from: X.233, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass233 extends AnonymousClass215<AnonymousClass233> {
    public static final InterfaceC16980pn<Map<Integer, String>> A06;
    public static final InterfaceC16980pn<Map<Integer, String>> A07;
    public final int A00;
    public final int A01;
    public final boolean A02;
    public final boolean A03;
    public final boolean A04;
    public final boolean A05;

    static {
        Integer num = C1VU.A01;
        A06 = C16310oR.A00(num, 19);
        A07 = C16310oR.A00(num, 20);
    }

    public AnonymousClass233(KeyEvent keyEvent, int i, int i2) {
        super(i, i2);
        this.A00 = keyEvent.getKeyCode();
        this.A01 = keyEvent.getUnicodeChar();
        this.A02 = keyEvent.isAltPressed();
        this.A03 = keyEvent.isCtrlPressed();
        this.A04 = keyEvent.isMetaPressed();
        this.A05 = keyEvent.isShiftPressed();
    }

    @Override // X.AnonymousClass215
    public final int A04() {
        return 3;
    }

    @Override // X.AnonymousClass215
    public final boolean A07() {
        return false;
    }
}

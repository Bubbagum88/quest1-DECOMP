package X;

/* renamed from: X.0FU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FU extends AbstractC03600Fg {
    public final void A00(Integer num) {
        int i;
        C0FZ c0fz = new C0FZ();
        switch (num.intValue()) {
            case 0:
                i = 1;
                break;
            case 1:
                i = 2;
                break;
            case 2:
                i = 7;
                break;
            case 3:
                i = 8;
                break;
            case 4:
                i = 6;
                break;
            case 5:
                i = 0;
                break;
            default:
                throw new C03580Fe();
        }
        c0fz.A00.put("video_play_reason", Integer.valueOf(i));
        InterfaceC03570Fd interfaceC03570Fd = this.A00;
        if (interfaceC03570Fd != null) {
            interfaceC03570Fd.AHa(c0fz);
        }
    }
}

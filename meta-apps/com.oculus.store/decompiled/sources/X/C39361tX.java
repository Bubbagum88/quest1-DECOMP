package X;

import android.content.Context;
import java.io.File;

/* renamed from: X.1tX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39361tX {
    public final Context A00;
    public final C39451tg A01;
    public final C39441tf A02;
    public final C39471ti A03;
    public final C39461th A04;
    public final InterfaceC39391ta<File> A05;
    public final String A06;

    public C39361tX(C39371tY c39371tY) {
        C39451tg c39451tg;
        C39441tf c39441tf;
        this.A00 = c39371tY.A02;
        InterfaceC39391ta<File> c30301cx = c39371tY.A01;
        if (c30301cx == null) {
            c30301cx = new C30301cx(this, 0);
            c39371tY.A01 = c30301cx;
        }
        this.A06 = "image_cache";
        c30301cx.getClass();
        this.A05 = c30301cx;
        this.A03 = c39371tY.A00;
        synchronized (C39451tg.class) {
            c39451tg = C39451tg.A00;
            if (c39451tg == null) {
                c39451tg = new C39451tg();
                C39451tg.A00 = c39451tg;
            }
        }
        this.A01 = c39451tg;
        synchronized (C39441tf.class) {
            c39441tf = C39441tf.A00;
            if (c39441tf == null) {
                c39441tf = new C39441tf();
                C39441tf.A00 = c39441tf;
            }
        }
        this.A02 = c39441tf;
        this.A04 = C39461th.A00;
    }
}

package kotlin;

import android.os.Handler;

/* renamed from: X.1vk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class RunnableC09491vk implements Runnable {
    public static final String __redex_internal_original_name = "AudioEncoderImpl$3";
    public final /* synthetic */ Handler A00;
    public final /* synthetic */ C09451vg A01;
    public final /* synthetic */ C1Z2 A02;

    public RunnableC09491vk(Handler handler, C09451vg c09451vg, C1Z2 c1z2) {
        this.A01 = c09451vg;
        this.A02 = c1z2;
        this.A00 = handler;
    }

    @Override // java.lang.Runnable
    public final void run() {
        boolean z;
        C09451vg c09451vg = this.A01;
        C1Z2 c1z2 = this.A02;
        Handler handler = this.A00;
        C09511vm c09511vm = c09451vg.A04;
        c09511vm.A01("sAEi");
        try {
            try {
                if (c09451vg.A01 != null) {
                    if (c09451vg.A0A == AnonymousClass004.A07) {
                        c09511vm.A01("sAEdq");
                        int iDequeueInputBuffer = c09451vg.A01.dequeueInputBuffer(100);
                        if (iDequeueInputBuffer >= 0) {
                            c09511vm.A01("sAEq");
                            c09451vg.A01.queueInputBuffer(iDequeueInputBuffer, 0, 0, 0L, 4);
                            c09511vm.A01("sAEpT");
                            z = true;
                        } else {
                            c09511vm.A01("sAEpF");
                            z = false;
                        }
                        C09451vg.A00(c09451vg, z);
                        c09451vg.A01.stop();
                    }
                    c09451vg.A01.release();
                }
                c09451vg.A0A = AnonymousClass004.A00;
                c09451vg.A01 = null;
                c09451vg.A00 = null;
                c09451vg.A02 = null;
                c09511vm.A01("sAEs");
                C1wD.A00(handler, c1z2);
            } catch (Exception e) {
                c09511vm.A01("sAEe");
                C1wD.A01(handler, c1z2, e);
                c09451vg.A0A = AnonymousClass004.A00;
                c09451vg.A01 = null;
                c09451vg.A00 = null;
                c09451vg.A02 = null;
            }
        } catch (Throwable th) {
            c09451vg.A0A = AnonymousClass004.A00;
            c09451vg.A01 = null;
            c09451vg.A00 = null;
            c09451vg.A02 = null;
            throw th;
        }
    }
}

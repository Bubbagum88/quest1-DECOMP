package kotlin;

import android.os.Handler;
import android.os.Message;
import com.oculus.horizon.capture.VideoCapture;
import com.oculus.horizon.cast.DataChannelProtocol;
import java.util.List;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1bW, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1bW implements Handler.Callback {
    public C1Ys A00;
    public final Handler A01;
    public final /* synthetic */ C1bV A02;

    private void A00(int i, String str, int i2) {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = str;
        objArrA1Z[1] = C1bV.A00(i2);
        C1v2 c1v2 = new C1v2(i, String.format(null, "%s, msg %s", objArrA1Z));
        C1vX c1vX = this.A02.A04;
        c1v2.A01(c1vX.A02());
        c1vX.A03(c1v2);
    }

    public C1bW(Handler handler, C1Ys c1Ys, C1bV c1bV) {
        this.A02 = c1bV;
        this.A01 = handler;
        this.A00 = c1Ys;
    }

    @Override // android.os.Handler.Callback
    public final boolean handleMessage(Message message) {
        final int i = message.what;
        final Object obj = message.obj;
        final CountDownLatch countDownLatch = new CountDownLatch(2);
        final String strA00 = C1bV.A00(i);
        final C1bf c1bf = new C1bf() { // from class: X.1ba
            @Override // kotlin.C1bf
            public final void A5T() {
                countDownLatch.countDown();
            }
        };
        try {
            if (!this.A01.post(new Runnable() { // from class: X.1bX
                public static final String __redex_internal_original_name = "RecordingControllerImpl$MessageHandlerCallback$2";

                @Override // java.lang.Runnable
                public final void run() throws Exception {
                    final C1vX c1vX;
                    List list;
                    C1wG c1wG;
                    String str = strA00;
                    countDownLatch.countDown();
                    try {
                        int i2 = i;
                        if (i2 != 4 && this.A02.A06.get()) {
                            c1bf.A5T();
                            return;
                        }
                        C1bV c1bV = this.A02;
                        final C1bf c1bf2 = c1bf;
                        Object obj2 = obj;
                        if (i2 == 1) {
                            Object[] objArr = (Object[]) obj2;
                            c1vX = c1bV.A04;
                            list = (List) objArr[0];
                            c1wG = new C1wG((Handler) objArr[2], (C1Z2) objArr[1], c1bf2, c1vX, list);
                        } else {
                            if (i2 == 2) {
                                Object[] objArr2 = (Object[]) obj2;
                                c1bV.A04.A04((C1Y9) objArr2[0], (InterfaceC08691bb) objArr2[1], c1bf2);
                                return;
                            }
                            if (i2 != 3) {
                                if (i2 == 4) {
                                    c1bV.A04.A06(c1bf2);
                                    c1bV.A06.set(false);
                                    return;
                                } else {
                                    if (i2 != 5) {
                                        throw AnonymousClass001.A01(C003303x.A00(i2, "Unknown Recording Operation: "));
                                    }
                                    c1bV.A04.A05(c1bf2);
                                    return;
                                }
                            }
                            Object[] objArr3 = (Object[]) obj2;
                            c1vX = c1bV.A04;
                            list = (List) objArr3[0];
                            final C1Y9 c1y9 = (C1Y9) objArr3[1];
                            final InterfaceC08691bb interfaceC08691bb = (InterfaceC08691bb) objArr3[2];
                            c1wG = new C1wG(c1vX.A01, new C1Z2() { // from class: X.1bZ
                                @Override // kotlin.C1Z2
                                public final void A5J(Throwable th) {
                                    C1vX c1vX2 = c1vX;
                                    c1vX2.A07 = interfaceC08691bb;
                                    c1vX2.A03(new C1v2(th));
                                    c1bf2.A5T();
                                }

                                @Override // kotlin.C1Z2
                                public final void onSuccess() {
                                    c1vX.A04(c1y9, interfaceC08691bb, c1bf2);
                                }
                            }, null, c1vX, list);
                        }
                        C1vX.A00(c1wG, c1vX, list);
                    } catch (Exception e) {
                        C0Qr.A0H("RecordingControllerImpl", String.format(null, "Exception during operation %s", str), e);
                        C1bW c1bW = this;
                        C1Ys c1Ys = c1bW.A00;
                        C1bV c1bV2 = c1bW.A02;
                        c1bV2.hashCode();
                        c1bV2.A04.A01();
                        VideoCapture.this.mCaptureLogger.A02("recording_controller_error", "high", new C1v2(e));
                        throw e;
                    }
                }
            })) {
                A00(20003, "Couldn't pass operation to queue, most likely it is exiting", i);
            } else if (!countDownLatch.await(10L, TimeUnit.SECONDS)) {
                if (countDownLatch.getCount() == 2) {
                    A00(DataChannelProtocol.Ids.CASTING_STOPPED, "Timeout while waiting for operation to start executing", i);
                } else if (countDownLatch.getCount() == 1) {
                    A00(DataChannelProtocol.Ids.CASTING_TO_WEB_CHANGE_MIC_STATUS, "Timeout while waiting for operation to finish", i);
                }
            }
            if (i == 5) {
                C1bV c1bV = this.A02;
                C1gQ c1gQ = c1bV.A02;
                c1gQ.A00(c1bV.A00, false, true);
                c1gQ.A00(c1bV.A01, false, true);
            }
            return true;
        } catch (InterruptedException e) {
            C1Ys c1Ys = this.A00;
            C1bV c1bV2 = this.A02;
            c1bV2.hashCode();
            c1bV2.A04.A01();
            VideoCapture.this.mCaptureLogger.A02("recording_controller_error", "high", new C1v2(e));
            throw AnonymousClass001.A01("Message thread was interrupted");
        }
    }
}

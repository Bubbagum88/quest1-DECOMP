package X;

import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.util.Log;
import android.view.Surface;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;

/* renamed from: X.1SZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1SZ extends C1SR {
    public static final String A0B = C36411nq.A02.A03(C1SZ.class);
    public final float A00;
    public final Surface A01;
    public final Integer A02;
    public final Integer A03;
    public final Runnable A04;
    public final C2O1<Surface, C2RN> A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;
    public final boolean A09;
    public final boolean A0A;

    /* JADX WARN: Illegal instructions before constructor call */
    public /* synthetic */ C1SZ(Context context, Surface surface, Integer num, Integer num2, C2O1 c2o1, float f, int i, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        z = (i & 8) != 0 ? true : z;
        Looper mainLooper = Looper.getMainLooper();
        C12060fs.A0L(mainLooper);
        z2 = (i & 2048) != 0 ? true : z2;
        z3 = (i & 4096) != 0 ? true : z3;
        z4 = (i & 8192) != 0 ? true : z4;
        f = (i & 16384) != 0 ? 0.0075f : f;
        z5 = (i & FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT) != 0 ? true : z5;
        C12060fs.A0P(num2, 15);
        super(context, mainLooper);
        this.A01 = surface;
        this.A05 = c2o1;
        this.A0A = z;
        this.A02 = num;
        this.A07 = z2;
        this.A06 = z3;
        this.A08 = z4;
        this.A00 = f;
        this.A03 = num2;
        this.A09 = z5;
        this.A04 = new Runnable() { // from class: X.1Sf
            public static final String __redex_internal_original_name = "SpatializerAdaptorClient$detachTimeout$1";

            @Override // java.lang.Runnable
            public final void run() {
                String str = C1SZ.A0B;
            }
        };
        A05(new Runnable() { // from class: X.1SY
            public static final String __redex_internal_original_name = "SpatializerAdaptorClient$1";

            @Override // java.lang.Runnable
            public final void run() throws RemoteException {
                try {
                    C1SZ c1sz = this.A00;
                    Surface surface2 = c1sz.A01;
                    if (!surface2.isValid()) {
                        throw AnonymousClass000.A0V("outputSurface must be valid");
                    }
                    Bundle bundleA0J = AnonymousClass000.A0J();
                    bundleA0J.putParcelable("output_surface", surface2);
                    bundleA0J.putBoolean("is_video", c1sz.A0A);
                    bundleA0J.putBoolean("is_multi_view", false);
                    bundleA0J.putFloat("initial_disparity", c1sz.A00);
                    bundleA0J.putInt("depth_skip_interval_ms", 0);
                    bundleA0J.putBoolean("enable_text_mask", c1sz.A07);
                    bundleA0J.putBoolean("enable_depth_stabilization", c1sz.A06);
                    bundleA0J.putBoolean("enable_text_stabilization", c1sz.A08);
                    bundleA0J.putInt("pipeline_preference", 1 - c1sz.A03.intValue() != 0 ? 0 : 1);
                    bundleA0J.putBoolean("dual_frame_execution_eligible", c1sz.A09);
                    Integer num3 = c1sz.A02;
                    if (num3 != null) {
                        bundleA0J.putInt("depth_map_default_value", num3.intValue());
                    }
                    Message messageObtain = Message.obtain((Handler) null, 5);
                    messageObtain.setData(bundleA0J);
                    messageObtain.replyTo = ((C1SR) c1sz).A06;
                    Messenger messenger = ((C1SR) c1sz).A00;
                    if (messenger != null) {
                        messenger.send(messageObtain);
                    } else {
                        ((C1SR) c1sz).A09.add(messageObtain);
                        c1sz.A04();
                    }
                } catch (Exception e) {
                    Log.e(C1SZ.A0B, "Failed to create surface adaptor", e);
                    this.A00.A06();
                }
            }
        });
    }

    @Override // X.C1SR
    public final void A06() {
        A05(new Runnable() { // from class: X.1Sc
            public static final String __redex_internal_original_name = "SpatializerAdaptorClient$release$1";

            @Override // java.lang.Runnable
            public final void run() throws RemoteException {
                C1SZ c1sz = this.A00;
                if (c1sz.A0E) {
                    return;
                }
                ((C1SR) c1sz).A07.removeCallbacks(c1sz.A04);
                c1sz.A05.ABE(null);
                super/*X.1SR*/.A06();
            }
        });
    }

    @Override // X.C1SR
    public final void A07(Message message) throws RemoteException {
        String str;
        String strA0C;
        int i = message.what;
        if (i != 5) {
            if (i == 8) {
                str = A0B;
                strA0C = "Received frame metrics response but no callback was registered";
            } else {
                if (i == 9) {
                    return;
                }
                str = A0B;
                strA0C = AbstractC10410d4.A0C("Unknown message type: ", i);
            }
            Log.w(str, strA0C);
            return;
        }
        try {
            Surface surface = (Surface) message.getData().getParcelable("adaptor_surface", Surface.class);
            if (surface == null) {
                throw AnonymousClass000.A0Y("Surface adaptor cancelled");
            }
            this.A05.ABE(surface);
        } catch (Exception e) {
            Log.e(A0B, e.getMessage(), e);
            A06();
        }
    }
}

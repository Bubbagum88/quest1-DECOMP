package com.oculus.react;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC25381Ir;
import X.AnonymousClass000;
import X.AnonymousClass035;
import X.AnonymousClass075;
import X.C12060fs;
import X.C14540ks;
import X.C1In;
import X.C1Io;
import X.C1XR;
import X.C1XY;
import X.C1XZ;
import X.C1Y5;
import X.C25271Ia;
import X.C25361Ip;
import X.C27991Xa;
import X.C28031Xf;
import X.C28041Xg;
import X.C28051Xh;
import X.C2O1;
import android.app.Activity;
import android.content.Context;
import android.content.ContextWrapper;
import android.util.Log;
import android.view.View;
import android.view.Window;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.react.ActivityAppModule;

@ReactModule(name = "PanelAppModule")
/* loaded from: classes.dex */
public final class ActivityAppModule extends AbstractC25381Ir {
    public final C25271Ia<C28031Xf> A00;
    public final C25271Ia<C28051Xh> A01;
    public final C25271Ia<C28041Xg> A02;
    public final C2O1<Integer, View> A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public ActivityAppModule(AbstractC05910Op abstractC05910Op, C2O1<? super Integer, ? extends View> c2o1) {
        super(abstractC05910Op);
        C12060fs.A0T(abstractC05910Op, c2o1);
        this.A03 = c2o1;
        AbstractC05910Op abstractC05910Op2 = super.A01;
        AbstractC16150o7.A04(abstractC05910Op2, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C12060fs.A0L(abstractC05910Op2);
        this.A01 = new C25271Ia<>(abstractC05910Op2, C1Io.A00);
        this.A02 = new C25271Ia<>(abstractC05910Op2, C1In.A00);
        this.A00 = new C25271Ia<>(abstractC05910Op2, C25361Ip.A00);
    }

    @Override // X.AbstractC25381Ir
    public final void allowScreenCapture() {
        C28041Xg c28041Xg = (C28041Xg) this.A02.A00();
        if (c28041Xg != null) {
            c28041Xg.A08(new C1XZ(c28041Xg));
        }
        AnonymousClass075.A00(new Runnable() { // from class: X.1IP
            public static final String __redex_internal_original_name = "ActivityAppModule$allowScreenCapture$1";

            @Override // java.lang.Runnable
            public final void run() {
                Window window;
                Activity activityA00 = AbstractC16150o7.A00(this.A00);
                if (activityA00 == null || (window = activityA00.getWindow()) == null) {
                    return;
                }
                window.clearFlags(8192);
            }
        });
    }

    @Override // X.AbstractC25381Ir
    public final WritableMap getInputFrameMetaData() {
        return AnonymousClass000.A0Q();
    }

    @Override // X.AbstractC25381Ir
    public final String getOnDemandName() {
        String strA02 = C1Y5.A02("diagnostics.debug.ondemand_name");
        return !strA02.isEmpty() ? strA02 : "";
    }

    @Override // X.AbstractC25381Ir
    public final void inhibitScreenCapture() {
        C28041Xg c28041Xg = (C28041Xg) this.A02.A00();
        if (c28041Xg != null) {
            c28041Xg.A08(new C1XY(c28041Xg));
        }
        AnonymousClass075.A00(new Runnable() { // from class: X.1Iq
            public static final String __redex_internal_original_name = "ActivityAppModule$inhibitScreenCapture$1";

            @Override // java.lang.Runnable
            public final void run() {
                Window window;
                Activity activityA00 = AbstractC16150o7.A00(this.A00);
                if (activityA00 == null || (window = activityA00.getWindow()) == null) {
                    return;
                }
                window.addFlags(8192);
            }
        });
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        this.A01.A01();
        this.A02.A01();
        this.A00.A01();
    }

    @Override // X.AbstractC25381Ir
    public final void moveToBackground() {
        C28051Xh c28051Xh = (C28051Xh) this.A01.A00();
        if (c28051Xh != null) {
            c28051Xh.A08(new C27991Xa(c28051Xh));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x0076  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0086  */
    @Override // X.AbstractC25381Ir
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onDeeplinkResult(java.lang.String r9, java.lang.String r10, java.lang.String r11, java.lang.String r12) {
        /*
            r8 = this;
            r0 = 2
            X.C12060fs.A0R(r11, r0, r12)
            android.app.Activity r4 = X.AbstractC16150o7.A00(r8)
            java.lang.String r7 = "PanelAppModule"
            if (r4 != 0) goto L12
            java.lang.String r0 = "Current activity is null when returning a deeplink result"
        Le:
            android.util.Log.e(r7, r0)
            return
        L12:
            android.content.Intent r3 = r4.getIntent()
            java.lang.String r2 = "platform_result_receiver"
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 34
            if (r1 < r0) goto L2d
            java.lang.Object r5 = X.C1Is.A00(r3)
        L22:
            android.os.ResultReceiver r5 = (android.os.ResultReceiver) r5
            if (r5 != 0) goto L37
            java.lang.String r0 = "No result receiver supplied for platform request id: "
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r11)
            goto Le
        L2d:
            android.os.Parcelable r5 = r3.getParcelableExtra(r2)
            boolean r0 = r5 instanceof android.os.ResultReceiver
            if (r0 != 0) goto L22
            r5 = 0
            goto L22
        L37:
            android.content.Intent r0 = r4.getIntent()
            java.lang.String r6 = "platform_request_id"
            boolean r0 = r0.hasExtra(r6)
            if (r0 == 0) goto L94
            android.content.Intent r2 = r4.getIntent()
            r0 = 0
            long r0 = r2.getLongExtra(r6, r0)
            java.lang.Long r4 = java.lang.Long.valueOf(r0)
        L51:
            java.lang.Long r1 = X.AbstractC12570h5.A0I(r11)
            if (r1 == 0) goto L74
            if (r4 == 0) goto L76
            boolean r0 = r4.equals(r1)
            if (r0 == 0) goto L77
            android.os.Bundle r2 = X.AnonymousClass000.A0J()
            long r0 = r1.longValue()
            r2.putLong(r6, r0)
            java.lang.String r0 = "result_json"
            r2.putString(r0, r12)
            r0 = 0
        L70:
            r5.send(r0, r2)
            return
        L74:
            if (r4 != 0) goto L77
        L76:
            r4 = r1
        L77:
            java.lang.String r0 = "Invalid platform request id: "
            java.lang.String r3 = X.AbstractC10410d4.A0G(r0, r11)
            android.util.Log.e(r7, r3)
            android.os.Bundle r2 = X.AnonymousClass000.A0J()
            if (r4 == 0) goto L8d
            long r0 = r4.longValue()
            r2.putLong(r6, r0)
        L8d:
            java.lang.String r0 = "error_message"
            r2.putString(r0, r3)
            r0 = 1
            goto L70
        L94:
            r4 = 0
            goto L51
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.ActivityAppModule.onDeeplinkResult(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void");
    }

    @Override // X.AbstractC25381Ir
    public final void quit() {
        Activity activityA00 = AbstractC16150o7.A00(this);
        if (activityA00 == null) {
            Log.e("PanelAppModule", "Current activity is null when trying to quit");
        } else {
            activityA00.finish();
        }
    }

    @Override // X.AbstractC25381Ir
    public final void quitSurface(final double d) {
        AnonymousClass075.A00(new Runnable() { // from class: X.1Il
            public static final String __redex_internal_original_name = "ActivityAppModule$quitSurface$1";

            @Override // java.lang.Runnable
            public final void run() {
                ActivityAppModule activityAppModule = this.A01;
                int i = (int) d;
                Context baseContext = null;
                try {
                    View viewABE = activityAppModule.A03.ABE(Integer.valueOf(i));
                    if (viewABE != null) {
                        baseContext = viewABE.getContext();
                    }
                } catch (RuntimeException e) {
                    Log.w("PanelAppModule", AbstractC10410d4.A0C("Failed to resolve root tag ", i), e);
                }
                while (true) {
                    if (!(baseContext instanceof ContextWrapper)) {
                        break;
                    }
                    if (baseContext instanceof Activity) {
                        Activity activity = (Activity) baseContext;
                        if (activity != null) {
                            activity.finish();
                            return;
                        }
                    } else {
                        baseContext = ((ContextWrapper) baseContext).getBaseContext();
                    }
                }
                Log.w("PanelAppModule", AbstractC10410d4.A0K("No activity hosts root tag ", ", quitting the current activity", i));
                activityAppModule.quit();
            }
        });
    }

    @Override // X.AbstractC25381Ir
    public final void resizePanel(double d, double d2) {
        Log.e("PanelAppModule", "resizePanel is not implemented");
    }

    @Override // X.AbstractC25381Ir
    public final void resumeDeferredLaunch() {
        Log.e("PanelAppModule", "resumeDeferredLaunch is not implemented");
    }

    @Override // X.AbstractC25381Ir
    public final void setControlBar(String str) {
        C12060fs.A0P(str, 0);
        C28031Xf c28031Xf = (C28031Xf) this.A00.A00();
        if (c28031Xf != null) {
            c28031Xf.A08(new C1XR(c28031Xf, str));
        }
    }

    @Override // X.AbstractC25381Ir
    public final void setLayerScaleDensity(String str, double d) {
        Log.e("PanelAppModule", "setLayerScaleDensity is not implemented");
    }

    @Override // X.AbstractC25381Ir
    public final void setPanelVisible(boolean z) {
        Log.e("PanelAppModule", "setPanelVisible is not implemented");
    }

    @Override // X.AbstractC25381Ir
    public final void throwNativeError() {
        throw new RuntimeException();
    }

    public /* synthetic */ ActivityAppModule(AbstractC05910Op abstractC05910Op, C2O1 c2o1, int i, AnonymousClass035 anonymousClass035) {
        this(abstractC05910Op, (i & 2) != 0 ? new C14540ks(abstractC05910Op, 22) : c2o1);
    }
}

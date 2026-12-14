package X;

import android.content.Context;
import android.os.Bundle;
import android.util.DisplayMetrics;
import android.view.View;
import com.facebook.react.bridge.CatalystInstance;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.modules.appregistry.AppRegistry;
import com.facebook.react.modules.fabric.ReactFabric;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.systrace.Systrace;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import java.util.Set;

/* renamed from: X.0P4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P4 implements InterfaceC03820Ys {
    public C0DT A00;
    public String A01;
    public final C05980eD A02;
    public final DeviceConfigClient A03;
    public final AndroidPanelLayer.Spec A04;
    public final InterfaceC05770dm A05;

    @Override // X.InterfaceC03820Ys
    public final void A25() {
        C06650ft A03;
        int i;
        C0QK A032;
        C0DT c0dt = this.A00;
        if (c0dt != null) {
            C05980eD c05980eD = c0dt.A06;
            if (c05980eD != null && (A03 = c05980eD.A03()) != null && (i = c0dt.A03) == 2 && (A032 = UIManagerHelper.A03(A03, i, true)) != null) {
                int id = c0dt.getId();
                c0dt.setId(-1);
                c0dt.removeAllViews();
                if (id == -1) {
                    ReactSoftExceptionLogger.logSoftException("ReactRootView", AnonymousClass001.A0I("unmountReactApplication called on ReactRootView with invalid id"));
                } else {
                    A032.stopSurface(id);
                }
            }
            C05980eD c05980eD2 = c0dt.A06;
            if (c05980eD2 != null && c0dt.A0A) {
                Set set = c05980eD2.A0C;
                synchronized (set) {
                    if (set.contains(c0dt)) {
                        C06650ft A033 = c05980eD2.A03();
                        set.remove(c0dt);
                        if (A033 != null && A033.A0C()) {
                            CatalystInstance catalystInstance = A033.A00;
                            C01860Id.A02(catalystInstance);
                            if (c0dt.A03 == 2) {
                                ((ReactFabric) catalystInstance.getJSModule(ReactFabric.class)).unmountComponentAtNode(((C0R7) c0dt).A02);
                            } else {
                                ((AppRegistry) catalystInstance.getJSModule(AppRegistry.class)).unmountApplicationComponentAtRootTag(((C0R7) c0dt).A02);
                            }
                        }
                    }
                }
                c0dt.A0A = false;
            }
            c0dt.A06 = null;
            c0dt.A0B = false;
            this.A00 = null;
        }
    }

    @Override // X.InterfaceC03820Ys
    public final void A4M() {
        this.A05.A4N(this.A04.name);
    }

    @Override // X.InterfaceC03820Ys
    public final boolean A4c() {
        return AnonymousClass000.A1T(this.A01);
    }

    @Override // X.InterfaceC03820Ys
    public final void A80() {
        if (!AnonymousClass000.A1T(this.A01)) {
            C0H2.A01("ReactRootSurfaceDelegate", "Cannot show panel app surface without appKey");
        }
        InterfaceC05770dm interfaceC05770dm = this.A05;
        AndroidPanelLayer.Spec spec = this.A04;
        String str = spec.name;
        final String str2 = this.A01;
        interfaceC05770dm.A82(new AndroidPanelApp.ViewCreator() { // from class: X.0P5
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public final View createView(Context context) {
                C0P4 c0p4 = C0P4.this;
                C0DT c0dt = new C0DT(context);
                c0p4.A00 = c0dt;
                c0dt.A03 = 2;
                Bundle bundle = new Bundle();
                AndroidPanelLayer.Spec spec2 = c0p4.A04;
                bundle.putInt("surfaceWidth", spec2.width);
                bundle.putInt("surfaceHeight", spec2.height);
                bundle.putBoolean("concurrentRoot", !c0p4.A03.internalGetBoolean("oculus_rn_core:oculus_rn_disable_concurrent_root"));
                C0DT c0dt2 = c0p4.A00;
                C05980eD c05980eD = c0p4.A02;
                String str3 = str2;
                Systrace.A03(8192L, "startReactApplication");
                try {
                    C01860Id.A05(AnonymousClass000.A1U(c0dt2.A06), "This root view has already been attached to a catalyst instance manager");
                    c0dt2.A06 = c05980eD;
                    c0dt2.A09 = str3;
                    c0dt2.A05 = bundle;
                    c05980eD.A04();
                    if (ReactFeatureFlags.enableEagerRootViewAttachment) {
                        if (!c0dt2.A0C) {
                            DisplayMetrics A06 = AnonymousClass001.A06(c0dt2.getContext());
                            c0dt2.A04 = View.MeasureSpec.makeMeasureSpec(A06.widthPixels, Integer.MIN_VALUE);
                            ((C0R7) c0dt2).A00 = View.MeasureSpec.makeMeasureSpec(A06.heightPixels, Integer.MIN_VALUE);
                        }
                        C0R7.A02(c0dt2);
                    }
                    Systrace.A02(8192L);
                    return c0p4.A00;
                } catch (Throwable th) {
                    Systrace.A02(8192L);
                    throw th;
                }
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public final String name() {
                return C0P4.this.A04.name;
            }
        }, spec, str);
    }

    public C0P4(InterfaceC05770dm interfaceC05770dm, C05980eD c05980eD, DeviceConfigClient deviceConfigClient, AndroidPanelLayer.Spec spec) {
        this.A04 = spec;
        this.A02 = c05980eD;
        this.A05 = interfaceC05770dm;
        this.A03 = deviceConfigClient;
    }

    @Override // X.InterfaceC03820Ys
    public final void A1w(String str) {
        this.A01 = str;
    }
}

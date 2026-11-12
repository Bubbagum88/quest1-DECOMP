package X;

import android.app.Activity;
import com.facebook.react.bridge.Callback;
import com.facebook.react.modules.appearance.AppearanceModule;
import com.facebook.react.runtime.ReactHostImpl;
import java.util.Iterator;

/* renamed from: X.1Ft, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C24921Ft {
    public C1G4 A00;
    public Callback A01;
    public InterfaceC21140yB A02;
    public final Activity A03;
    public final String A04;

    @Deprecated
    public C24921Ft(Activity activity, String str) {
        this.A03 = activity;
        this.A04 = str;
    }

    public final C1H7 A00() {
        C1G4 c1g4 = this.A00;
        c1g4.getClass();
        C1G2.A00();
        ReactHostImpl reactHostImpl = c1g4.A00;
        if (reactHostImpl != null) {
            return reactHostImpl.bridgelessReactContextRef.A01();
        }
        return null;
    }

    public ReactHostImpl A01() {
        Activity activity = this.A03;
        AbstractC16150o7.A03(activity);
        activity.getApplication();
        return C12P.A02;
    }

    public final void A02() {
        C1G4 c1g4 = this.A00;
        c1g4.getClass();
        C1G2.A00();
        ReactHostImpl reactHostImpl = c1g4.A00;
        if (reactHostImpl != null) {
            Activity activity = c1g4.A02;
            C25081Gu c25081GuA01 = reactHostImpl.bridgelessReactContextRef.A01();
            if (c25081GuA01 != null) {
                float fA02 = AbstractC46112Ji.A02(1.0f, Float.NaN);
                AbstractC24881Fm.A01(c25081GuA01);
                if (fA02 != AbstractC46112Ji.A02(1.0f, Float.NaN)) {
                    synchronized (reactHostImpl.attachedSurfaces) {
                        Iterator<C1H8> it = reactHostImpl.attachedSurfaces.iterator();
                        while (it.hasNext()) {
                            C21Q c21q = it.next().A03.get();
                            if (c21q != null) {
                                c21q.requestLayout();
                            }
                        }
                    }
                }
                AppearanceModule appearanceModule = (AppearanceModule) c25081GuA01.A02(AppearanceModule.class);
                if (appearanceModule != null) {
                    appearanceModule.onConfigurationChanged(activity);
                }
            }
        }
    }
}

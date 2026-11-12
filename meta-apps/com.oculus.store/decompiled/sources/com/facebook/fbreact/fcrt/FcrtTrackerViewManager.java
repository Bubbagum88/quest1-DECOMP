package com.facebook.fbreact.fcrt;

import X.C12060fs;
import X.C1H9;
import X.C27d;
import X.C436327c;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.systrace.Systrace;

@ReactModule(name = "FcrtTrackerView")
/* loaded from: classes.dex */
public final class FcrtTrackerViewManager extends SimpleViewManager implements InterfaceC11770fL {
    public final C436327c<C27d, FcrtTrackerViewManager> A00;

    public FcrtTrackerViewManager() {
        super(null);
        this.A00 = new C436327c(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0O(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        return new C27d(c1h9);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C27d> A0P() {
        return this.A00;
    }

    @ReactProp(name = "dataLength")
    public void setDataLength(final C27d c27d, int i) {
        C12060fs.A0P(c27d, 0);
        if (i > 0) {
            c27d.A02.postAtFrontOfQueue(new Runnable() { // from class: X.27a
                public static final String __redex_internal_original_name = "FcrtTracker$endTraceAfterRender$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C27d c27d2 = c27d;
                    QuickPerformanceLogger quickPerformanceLogger = c27d2.A01;
                    if (quickPerformanceLogger == null || !quickPerformanceLogger.isMarkerOn(c27d2.A00, true)) {
                        return;
                    }
                    Systrace.A02(8192L, "FcrtTracker.endTrace");
                    quickPerformanceLogger.markerEnd(c27d2.A00, (short) 2);
                    Systrace.A01(8192L);
                }
            });
            c27d.invalidate();
        }
    }

    @ReactProp(name = "qplIdentifier")
    public void setQplIdentifier(C27d c27d, int i) {
        C12060fs.A0P(c27d, 0);
        c27d.A00 = i;
    }
}

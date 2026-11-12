package X;

import android.content.Context;
import android.os.Handler;
import android.os.SystemClock;
import android.view.View;
import android.view.ViewTreeObserver;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.react.analytics.AnalyticsModule;

/* renamed from: X.21U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21U extends View implements ViewTreeObserver.OnDrawListener, InterfaceC427623i {
    public String A00;
    public boolean A01;
    public boolean A02;
    public final long A03;

    public C21U(C1H9 c1h9) {
        super(c1h9);
        this.A02 = true;
        long j = QuickPerformanceLoggerProvider.A00;
        this.A03 = j;
        if (j <= 0) {
            C18D.A01("PanelAppMarkerView", "Panel App start time is not set correctly");
        }
    }

    public static final void A00(C21U c21u) {
        String str;
        if (c21u.A00 == null) {
            str = "Cannot report marker without markerName. The marker will be ignored";
        } else {
            Context context = c21u.getContext();
            C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.bridge.ReactContext");
            C1H7 c1h7 = (C1H7) context;
            final long jUptimeMillis = SystemClock.uptimeMillis();
            AnonymousClass208 anonymousClass208A04 = C1HA.A04(c1h7);
            final int iA01 = C1HA.A01(c21u);
            final int id = c21u.getId();
            anonymousClass208A04.A42(new AnonymousClass215<C22G>(iA01, id, jUptimeMillis) { // from class: X.22G
                public final long A00;

                {
                    this.A00 = jUptimeMillis;
                }

                @Override // X.AnonymousClass215
                public final WritableMap A05() {
                    WritableNativeMap writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putDouble("timestamp", this.A00);
                    return writableNativeMap;
                }

                @Override // X.AnonymousClass215
                public final String A06() {
                    return "topDisplay";
                }
            });
            AbstractC21170yF abstractC21170yF = (AbstractC21170yF) c1h7.A02(AnalyticsModule.class);
            if (abstractC21170yF != null) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putString("marker_name", c21u.A00);
                long j = c21u.A03;
                writableNativeMap.putString("start", String.valueOf(j));
                writableNativeMap.putString("duration", String.valueOf(jUptimeMillis - j));
                abstractC21170yF.logEvent("marker_event", writableNativeMap, null);
                return;
            }
            str = "Cannot report marker without AnalyticsModule";
        }
        C18D.A01("PanelAppMarkerView", str);
    }

    public final String getMarkerName() {
        return this.A00;
    }

    @Override // android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        ViewTreeObserver viewTreeObserver = getViewTreeObserver();
        if (viewTreeObserver == null || !viewTreeObserver.isAlive()) {
            return;
        }
        getViewTreeObserver().addOnDrawListener(this);
    }

    @Override // android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        ViewTreeObserver viewTreeObserver = getViewTreeObserver();
        if (viewTreeObserver == null || !viewTreeObserver.isAlive()) {
            return;
        }
        getViewTreeObserver().removeOnDrawListener(this);
    }

    @Override // android.view.ViewTreeObserver.OnDrawListener
    public final void onDraw() {
        ((Handler) AnonymousClass075.A00.getValue()).postAtFrontOfQueue(new Runnable() { // from class: X.22B
            public static final String __redex_internal_original_name = "PanelAppMarkerView$onDraw$1";

            @Override // java.lang.Runnable
            public final void run() {
                C21U c21u = this.A00;
                if (c21u.A02 && !c21u.A01) {
                    C21U.A00(c21u);
                }
                ViewTreeObserver viewTreeObserver = c21u.getViewTreeObserver();
                if (viewTreeObserver != null && viewTreeObserver.isAlive()) {
                    c21u.getViewTreeObserver().removeOnDrawListener(c21u);
                }
                c21u.A01 = true;
            }
        });
    }

    public final void setActive(boolean z) {
        this.A02 = z;
        if (z && this.A01) {
            A00(this);
        }
    }

    public final void setMarkerName(String str) {
        this.A00 = str;
    }
}

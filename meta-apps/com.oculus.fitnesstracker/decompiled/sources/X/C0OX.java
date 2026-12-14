package X;

import android.os.Handler;
import android.os.SystemClock;
import android.view.View;
import android.view.ViewTreeObserver;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.uimanager.UIManagerHelper;
import com.oculus.react.analytics.AnalyticsModule;

/* renamed from: X.0OX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OX extends View implements ViewTreeObserver.OnDrawListener, C0A2 {
    public ViewTreeObserver A00;
    public C03s A01;
    public String A02;
    public boolean A03;
    public boolean A04;
    public final long A05;
    public final Handler A06;
    public final C0OD A07;

    public static void A00(C0OX c0ox) {
        String str;
        if (c0ox.A02 == null) {
            str = "Cannot report marker without markerName. The marker will be ignored";
        } else {
            final long uptimeMillis = SystemClock.uptimeMillis();
            C03s c03s = c0ox.A01;
            if (c03s != null) {
                final int A01 = UIManagerHelper.A01(c0ox);
                final int id = c0ox.getId();
                c03s.A2A(new AbstractC001903z(A01, uptimeMillis, id) { // from class: X.0OY
                    public final long A00;

                    @Override // X.AbstractC001903z
                    public final String A0A() {
                        return "topOnDisplay";
                    }

                    {
                        this.A00 = uptimeMillis;
                    }

                    @Override // X.AbstractC001903z
                    public final WritableMap A07() {
                        WritableNativeMap A0A = AnonymousClass000.A0A();
                        A0A.putDouble("timestamp", this.A00);
                        return A0A;
                    }
                });
            }
            AnalyticsModule analyticsModule = (AnalyticsModule) c0ox.A07.A04(AnalyticsModule.class);
            if (analyticsModule != null) {
                WritableNativeMap A0A = AnonymousClass000.A0A();
                A0A.putString("marker_name", c0ox.A02);
                long j = c0ox.A05;
                A0A.putString("start", String.valueOf(j));
                A0A.putString("duration", String.valueOf(uptimeMillis - j));
                analyticsModule.logEvent("marker_event", A0A, null);
                return;
            }
            str = "Cannot report marker without AnalyticsModule";
        }
        C0H2.A02("PanelAppMarkerView", str);
    }

    @Override // android.view.ViewTreeObserver.OnDrawListener
    public final void onDraw() {
        this.A06.postAtFrontOfQueue(new Runnable() { // from class: X.0Fu
            public static final String __redex_internal_original_name = "PanelAppMarkerView$1";

            @Override // java.lang.Runnable
            public final void run() {
                C0OX c0ox = C0OX.this;
                if (c0ox.A04 && !c0ox.A03) {
                    C0OX.A00(c0ox);
                }
                ViewTreeObserver viewTreeObserver = c0ox.A00;
                if (viewTreeObserver != null && viewTreeObserver.isAlive()) {
                    c0ox.A00.removeOnDrawListener(c0ox);
                    c0ox.A00 = null;
                }
                c0ox.A03 = true;
            }
        });
    }

    public void setActive(boolean z) {
        this.A04 = z;
        if (z && this.A03) {
            A00(this);
        }
    }

    public C0OX(C0OD c0od, long j) {
        super(c0od);
        this.A06 = AnonymousClass001.A05();
        this.A04 = true;
        this.A03 = false;
        if (j <= 0) {
            C0H2.A02("PanelAppMarkerView", "Panel App start time is not set correctly");
        }
        this.A07 = c0od;
        this.A05 = j;
    }

    @Override // android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        ViewTreeObserver viewTreeObserver = this.A00;
        if (viewTreeObserver == null || !viewTreeObserver.isAlive()) {
            this.A00 = getViewTreeObserver();
        }
        ViewTreeObserver viewTreeObserver2 = this.A00;
        if (viewTreeObserver2 != null) {
            viewTreeObserver2.addOnDrawListener(this);
        }
    }

    @Override // android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        ViewTreeObserver viewTreeObserver = this.A00;
        if (viewTreeObserver == null || !viewTreeObserver.isAlive()) {
            return;
        }
        this.A00.removeOnDrawListener(this);
        this.A00 = null;
    }

    public void setEventDispatcher(C03s c03s) {
        this.A01 = c03s;
    }

    public void setMarkerName(String str) {
        this.A02 = str;
    }
}

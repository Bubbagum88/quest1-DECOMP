package X;

import android.content.Context;
import android.view.MotionEvent;
import android.view.View;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.uimanager.UIManagerHelper;

/* renamed from: X.0DT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DT extends C0R7 {
    public long A00;
    public long A01;
    public final C02190Kd A02;

    @Override // X.C0R7, X.C08W
    public final void A5J(MotionEvent motionEvent, View view) {
        if (!ReactFeatureFlags.dispatchPointerEvents) {
            this.A02.A00 = -1;
        }
        super.A5J(motionEvent, view);
    }

    @Override // X.C0R7, X.C08W
    public final void A5K(MotionEvent motionEvent, View view) {
        C05980eD c05980eD;
        C06650ft A03;
        if (!ReactFeatureFlags.dispatchPointerEvents && (c05980eD = this.A06) != null && (A03 = c05980eD.A03()) != null && A03.A0C() && UIManagerHelper.A03(A03, this.A03, true) != null) {
            this.A02.A00 = view.getId();
        }
        super.A5K(motionEvent, view);
    }

    @Override // X.C0R7, android.view.ViewGroup
    public final boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        C06650ft A03;
        C0QK A032;
        if (!ReactFeatureFlags.dispatchPointerEvents) {
            long currentTimeMillis = System.currentTimeMillis();
            if (currentTimeMillis - this.A01 >= 16) {
                this.A01 = currentTimeMillis;
                C05980eD c05980eD = this.A06;
                if (c05980eD != null && (A03 = c05980eD.A03()) != null && A03.A0C() && (A032 = UIManagerHelper.A03(A03, this.A03, true)) != null) {
                    this.A02.A01(motionEvent, (C03s) A032.getEventDispatcher());
                }
            }
        }
        return super.onInterceptHoverEvent(motionEvent);
    }

    public C0DT(Context context) {
        super(context);
        this.A02 = new C02190Kd(this);
        this.A00 = 0L;
        this.A01 = 0L;
    }
}

package X;

import android.os.Handler;
import android.view.Choreographer;
import android.view.View;
import com.oculus.headposetracker.HeadposeTracker;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.26d, reason: invalid class name */
/* loaded from: classes.dex */
public final class C26d {
    public Choreographer.FrameCallback A00;
    public Choreographer A01;
    public final Handler A02;
    public final View.OnLayoutChangeListener A03;
    public final View A04;
    public final HeadposeTracker A05;
    public final AnonymousClass268 A06;
    public final AtomicReference<C434626j> A07;
    public volatile float A08;
    public volatile float A09;
    public volatile float A0A;
    public volatile int A0B;
    public volatile int A0C;
    public volatile long A0D;
    public volatile boolean A0E;
    public volatile boolean A0F;
    public volatile boolean A0G;

    public C26d(View view, HeadposeTracker headposeTracker, C434626j c434626j, AnonymousClass268 anonymousClass268) {
        C12060fs.A0P(c434626j, 3);
        this.A04 = view;
        this.A05 = headposeTracker;
        this.A06 = anonymousClass268;
        this.A02 = AnonymousClass002.A0X();
        this.A07 = new AtomicReference<>(c434626j);
        this.A08 = 1.0f;
        this.A09 = 1.0f;
        this.A0A = 1.0f;
        this.A03 = new View.OnLayoutChangeListener() { // from class: X.26k
            @Override // android.view.View.OnLayoutChangeListener
            public final void onLayoutChange(View view2, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
                C26d c26d = this.A00;
                int i9 = i3 - i;
                int i10 = i4 - i2;
                c26d.A0C = i9;
                c26d.A0B = i10;
                View view3 = c26d.A04;
                view3.setPivotX(i9 / 2.0f);
                view3.setPivotY(i10 / 2.0f);
            }
        };
    }

    public static final void A00(C26d c26d, float f, float f2, float f3) {
        if (c26d.A0F) {
            AnonymousClass268 anonymousClass268 = c26d.A06;
            C26H c26h = anonymousClass268.A04;
            anonymousClass268.A04 = new C26H(c26h.A05, f, f2, f3, c26h.A04 + 1, c26h.A03);
            c26d.A04.invalidate();
        }
    }
}

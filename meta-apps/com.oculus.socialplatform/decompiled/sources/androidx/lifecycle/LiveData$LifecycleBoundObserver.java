package androidx.lifecycle;

import androidx.annotation.NonNull;
import kotlin.AbstractC01500Ee;
import kotlin.AnonymousClass001;
import kotlin.C0EU;
import kotlin.C0EV;
import kotlin.C0EY;
import kotlin.C0Eg;
import kotlin.C0vB;
import kotlin.C0vC;

/* loaded from: classes.dex */
public class LiveData$LifecycleBoundObserver extends AbstractC01500Ee<T>.ObserverWrapper implements C0vC {

    @NonNull
    public final C0EY A00;
    public final /* synthetic */ AbstractC01500Ee A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public LiveData$LifecycleBoundObserver(@NonNull C0EY c0ey, C0EY c0ey2, C0Eg<? super T> c0Eg) {
        super(c0ey2, c0Eg);
        this.A01 = c0ey2;
        this.A00 = c0ey;
    }

    public final void A00() {
        this.A00.getLifecycle().A05(this);
    }

    public final boolean A02() {
        return ((C0vB) this.A00.getLifecycle()).A02.isAtLeast(C0EV.STARTED);
    }

    public final boolean A03(C0EY c0ey) {
        return AnonymousClass001.A1Z(this.A00, c0ey);
    }

    @Override // kotlin.C0vC
    public final void onStateChanged(@NonNull C0EY c0ey, @NonNull C0EU c0eu) {
        C0EY c0ey2 = this.A00;
        C0EV c0ev = ((C0vB) c0ey2.getLifecycle()).A02;
        C0EV c0ev2 = c0ev;
        if (c0ev == C0EV.DESTROYED) {
            this.A01.A09(this.A02);
            return;
        }
        C0EV c0ev3 = null;
        while (c0ev3 != c0ev) {
            A01(A02());
            c0ev = ((C0vB) c0ey2.getLifecycle()).A02;
            c0ev3 = c0ev2;
            c0ev2 = c0ev;
        }
    }
}

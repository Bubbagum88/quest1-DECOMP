package androidx.lifecycle;

import androidx.annotation.NonNull;
import kotlin.AnonymousClass001;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vC;
import kotlin.C0vD;

/* loaded from: classes.dex */
public class FullLifecycleObserverAdapter implements C0vC {
    public final C0vD A00;
    public final C0vC A01;

    public FullLifecycleObserverAdapter(C0vD c0vD, C0vC c0vC) {
        this.A00 = c0vD;
        this.A01 = c0vC;
    }

    @Override // kotlin.C0vC
    public final void onStateChanged(@NonNull C0EY c0ey, @NonNull C0EU c0eu) {
        switch (c0eu.ordinal()) {
            case 1:
                this.A00.onStart(c0ey);
                break;
            case 6:
                throw AnonymousClass001.A0M("ON_ANY must not been send by anybody");
        }
        C0vC c0vC = this.A01;
        if (c0vC != null) {
            c0vC.onStateChanged(c0ey, c0eu);
        }
    }
}

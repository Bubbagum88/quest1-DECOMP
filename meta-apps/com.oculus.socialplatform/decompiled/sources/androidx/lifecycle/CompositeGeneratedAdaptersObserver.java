package androidx.lifecycle;

import androidx.annotation.NonNull;
import kotlin.AnonymousClass001;
import kotlin.C0ER;
import kotlin.C0EU;
import kotlin.C0EY;
import kotlin.C0vC;

/* loaded from: classes.dex */
public class CompositeGeneratedAdaptersObserver implements C0vC {
    public final C0ER[] A00;

    @Override // kotlin.C0vC
    public final void onStateChanged(@NonNull C0EY c0ey, @NonNull C0EU c0eu) {
        if (0 < this.A00.length) {
            throw AnonymousClass001.A0O("callMethods");
        }
    }

    public CompositeGeneratedAdaptersObserver(C0ER[] c0erArr) {
        this.A00 = c0erArr;
    }
}

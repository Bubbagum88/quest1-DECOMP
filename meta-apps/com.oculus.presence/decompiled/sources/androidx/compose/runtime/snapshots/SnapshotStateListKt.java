package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.AnonymousClass002;

/* loaded from: classes2.dex */
public final class SnapshotStateListKt {
    public static final Object sync = AnonymousClass002.A0j();

    public static final Void modificationError() {
        throw AnonymousClass000.A0Z("Cannot modify a state list through an iterator");
    }

    public static final void validateRange(int i, int i2) {
        if (i < 0 || i >= i2) {
            StringBuilder A0o = AnonymousClass000.A0o("index (");
            A0o.append(i);
            A0o.append(") is out of bound of [0, ");
            A0o.append(i2);
            throw new IndexOutOfBoundsException(AnonymousClass000.A0l(A0o, ')'));
        }
    }

    public static final /* synthetic */ Void access$modificationError() {
        modificationError();
        throw null;
    }
}

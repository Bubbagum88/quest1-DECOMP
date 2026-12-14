package androidx.compose.runtime.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Iterator;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes2.dex */
public final class IdentityArraySet$iterator$1 implements Iterator, KMappedMarker {
    public int index;
    public final /* synthetic */ IdentityArraySet this$0;

    public IdentityArraySet$iterator$1(IdentityArraySet identityArraySet) {
        this.this$0 = identityArraySet;
    }

    public final int getIndex() {
        return this.index;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.this$0.size());
    }

    @Override // java.util.Iterator
    public Object next() {
        Object[] objArr = this.this$0.values;
        int i = this.index;
        this.index = i + 1;
        Object obj = objArr[i];
        if (obj != null) {
            return obj;
        }
        throw AnonymousClass001.A0l("null cannot be cast to non-null type T of androidx.compose.runtime.collection.IdentityArraySet");
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }

    public final void setIndex(int i) {
        this.index = i;
    }
}

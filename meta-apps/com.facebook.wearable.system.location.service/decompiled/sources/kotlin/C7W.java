package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.Iterator;
import java.util.NoSuchElementException;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0010(\n\u0002\u0010\b\n\u0002\b\u0005\b&\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0003J\u000e\u0010\u0004\u001a\u00020\u0002H\u0086\u0002¢\u0006\u0002\u0010\u0005J\b\u0010\u0006\u001a\u00020\u0002H&¨\u0006\u0007"}, d2 = {"Lkotlin/collections/IntIterator;", "", "", "()V", "next", "()Ljava/lang/Integer;", "nextInt", "kotlin-stdlib"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* renamed from: X.7W, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C7W implements Iterator<Integer>, D1 {
    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Integer next() {
        C00404n c00404n = (C00404n) this;
        int i = c00404n.A00;
        if (i != c00404n.A02) {
            c00404n.A00 = i + 1;
        } else {
            if (!c00404n.A01) {
                throw new NoSuchElementException();
            }
            c00404n.A01 = false;
        }
        return Integer.valueOf(i);
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass00.A0D();
    }
}

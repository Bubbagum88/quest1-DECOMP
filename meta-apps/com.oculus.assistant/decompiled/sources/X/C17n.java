package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.17n, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C17n implements Iterable, InterfaceC138217z {
    public abstract boolean equals(Object obj);

    public abstract String toString();

    public String A00() {
        return this instanceof AbstractC137517p ? OacrConstants.AUTO_SPEECH_DOMAIN : this instanceof C17U ? ((C17U) this).A00 : this instanceof C17V ? ((C17V) this).A00.toString() : this instanceof C17o ? "null" : this instanceof C137117e ? ((C137117e) this).A00 ? "true" : "false" : C16f.A01.A01(((C17a) this).A00, false);
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        return this instanceof C17X ? C0SA.A0T(((C17X) this).A00) : this instanceof C17Z ? ((C17Z) this).A00.iterator() : new Iterator() { // from class: X.166
            @Override // java.util.Iterator
            public final boolean hasNext() {
                return false;
            }

            @Override // java.util.Iterator
            public final Object next() {
                throw new NoSuchElementException();
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0Q();
            }
        };
    }
}

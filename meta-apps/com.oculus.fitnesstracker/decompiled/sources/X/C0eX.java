package X;

import com.facebook.react.bridge.ModuleHolder;
import com.facebook.react.config.ReactFeatureFlags;
import java.util.Iterator;
import java.util.Map;
import java.util.NoSuchElementException;
import javax.inject.Provider;

/* renamed from: X.0eX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0eX implements Iterable {
    public final /* synthetic */ Iterator A00;
    public final /* synthetic */ C0R5 A01;
    public final /* synthetic */ C0QP A02;

    public C0eX(C0R5 c0r5, C0QP c0qp, Iterator it) {
        this.A01 = c0r5;
        this.A00 = it;
        this.A02 = c0qp;
    }

    @Override // java.lang.Iterable
    public final Iterator iterator() {
        return new Iterator() { // from class: X.0eW
            public Map.Entry A00 = null;

            private void A00() {
                Map.Entry entry;
                while (true) {
                    Iterator it = C0eX.this.A00;
                    if (!it.hasNext()) {
                        entry = null;
                        break;
                    }
                    entry = AnonymousClass000.A0p(it);
                    C06850gU c06850gU = (C06850gU) entry.getValue();
                    if (!ReactFeatureFlags.useTurboModules || !c06850gU.A05) {
                        break;
                    }
                }
                this.A00 = entry;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                if (this.A00 == null) {
                    A00();
                }
                return AnonymousClass000.A1T(this.A00);
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ Object next() {
                if (this.A00 == null) {
                    A00();
                }
                Map.Entry entry = this.A00;
                if (entry == null) {
                    throw new NoSuchElementException("ModuleHolder not found");
                }
                A00();
                String A0U = AnonymousClass000.A0U(entry);
                C06850gU c06850gU = (C06850gU) entry.getValue();
                C0eX c0eX = C0eX.this;
                return new ModuleHolder(c06850gU, new Provider(c0eX.A02, A0U) { // from class: X.0R6
                    public final C0QP A00;
                    public final String A01;

                    {
                        this.A01 = A0U;
                        this.A00 = r2;
                    }

                    @Override // javax.inject.Provider
                    public final /* bridge */ /* synthetic */ Object get() {
                        return C0R5.this.getModule(this.A01, this.A00);
                    }
                });
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw new UnsupportedOperationException("Cannot remove native modules from the list");
            }
        };
    }
}

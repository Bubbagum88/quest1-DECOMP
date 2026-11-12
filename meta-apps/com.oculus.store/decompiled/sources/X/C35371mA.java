package X;

import java.io.File;
import java.util.Iterator;

/* renamed from: X.1mA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35371mA implements Iterator {
    public final int $t;
    public Object A00;
    public final Object A01;

    public C35371mA(final C13730jQ this$0) {
        this.$t = 2;
        this.A01 = this$0;
        this.A00 = this$0.A00.iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return ((Iterator) (2 - this.$t != 0 ? this.A01 : this.A00)).hasNext();
    }

    @Override // java.util.Iterator
    public final Object next() {
        Object obj;
        switch (this.$t) {
            case 0:
                obj = this.A01;
                break;
            case 1:
                AnonymousClass190 anonymousClass190 = (AnonymousClass190) this.A00;
                File file = (File) ((Iterator) this.A01).next();
                if (anonymousClass190 instanceof AnonymousClass193) {
                    C237618y c237618y = new C237618y(file, anonymousClass190.A02);
                    ((AnonymousClass190) c237618y).A00 = C237718z.A03;
                    return c237618y;
                }
                if (anonymousClass190 instanceof AnonymousClass194) {
                    AnonymousClass193 anonymousClass193 = new AnonymousClass193(file, anonymousClass190.A02);
                    ((AnonymousClass190) anonymousClass193).A00 = C237718z.A03;
                    return anonymousClass193;
                }
                if (anonymousClass190 instanceof AnonymousClass192) {
                    AnonymousClass194 anonymousClass194 = new AnonymousClass194(file, anonymousClass190.A02);
                    ((AnonymousClass190) anonymousClass194).A00 = C237718z.A03;
                    return anonymousClass194;
                }
                if (anonymousClass190 instanceof AnonymousClass196) {
                    return new AnonymousClass198(file);
                }
                AnonymousClass196 anonymousClass196 = new AnonymousClass196(file, anonymousClass190.A02);
                ((AnonymousClass190) anonymousClass196).A00 = AbstractC236118e.A00;
                return anonymousClass196;
            default:
                obj = this.A00;
                break;
        }
        return ((Iterator) obj).next();
    }

    @Override // java.util.Iterator
    public final void remove() {
        switch (this.$t) {
            case 0:
                throw AnonymousClass000.A0q("remove() is not allowed due to the internal contraints");
            case 1:
                ((Iterator) this.A01).remove();
                return;
            default:
                throw AnonymousClass000.A0p();
        }
    }

    public C35371mA(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A01 = obj2;
        this.A00 = obj;
    }
}

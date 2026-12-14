package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.io.Serializable;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0001\u0018\u00002\u00020\u00012\u00060\u0002j\u0002`\u0003:\u0001!B\u0015\u0012\u0006\u0010\u0004\u001a\u00020\u0001\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\b\u001a\u00020\t2\u0006\u0010\u0005\u001a\u00020\u0006H\u0002J\u0010\u0010\n\u001a\u00020\t2\u0006\u0010\u000b\u001a\u00020\u0000H\u0002J\u0013\u0010\f\u001a\u00020\t2\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0096\u0002J5\u0010\u000f\u001a\u0002H\u0010\"\u0004\b\u0000\u0010\u00102\u0006\u0010\u0011\u001a\u0002H\u00102\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u0002H\u0010\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u0002H\u00100\u0013H\u0016¢\u0006\u0002\u0010\u0014J(\u0010\u0015\u001a\u0004\u0018\u0001H\u0016\"\b\b\u0000\u0010\u0016*\u00020\u00062\f\u0010\u0017\u001a\b\u0012\u0004\u0012\u0002H\u00160\u0018H\u0096\u0002¢\u0006\u0002\u0010\u0019J\b\u0010\u001a\u001a\u00020\u001bH\u0016J\u0014\u0010\u001c\u001a\u00020\u00012\n\u0010\u0017\u001a\u0006\u0012\u0002\b\u00030\u0018H\u0016J\b\u0010\u001d\u001a\u00020\u001bH\u0002J\b\u0010\u001e\u001a\u00020\u001fH\u0016J\b\u0010 \u001a\u00020\u000eH\u0002R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0001X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lkotlin/coroutines/CombinedContext;", "Lkotlin/coroutines/CoroutineContext;", "Ljava/io/Serializable;", "Lkotlin/io/Serializable;", "left", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "(Lkotlin/coroutines/CoroutineContext;Lkotlin/coroutines/CoroutineContext$Element;)V", "contains", "", "containsAll", "context", "equals", "other", "", "fold", "R", "initial", "operation", "Lkotlin/Function2;", "(Ljava/lang/Object;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;", "get", "E", "key", "Lkotlin/coroutines/CoroutineContext$Key;", "(Lkotlin/coroutines/CoroutineContext$Key;)Lkotlin/coroutines/CoroutineContext$Element;", "hashCode", "", "minusKey", "size", "toString", "", "writeReplace", "Serialized", "kotlin-stdlib"}, k = 1, mv = {1, QPLConfigConstants.DEFAULT_LEVEL, 1}, xi = 48)
/* renamed from: X.7R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C7R implements EN, Serializable {

    @NotNull
    public final C7P element;

    @NotNull
    public final EN left;

    public C7R(@NotNull C7P c7p, @NotNull EN en) {
        DA.A01(1, en);
        DA.A01(2, c7p);
        this.left = en;
        this.element = c7p;
    }

    private final Object writeReplace() {
        int i = 2;
        C7R c7r = this;
        while (true) {
            EN en = c7r.left;
            if (!(en instanceof C7R) || (c7r = (C7R) en) == null) {
                break;
            }
            i++;
        }
        EN[] enArr = new EN[i];
        D9 d9 = new D9();
        A0p(Es.A00, new AnonymousClass46(d9, enArr));
        if (d9.element == i) {
            return new EU(enArr);
        }
        throw AnonymousClass00.A05("Check failed.");
    }

    @Override // kotlin.EN
    public final <R> R A0p(R r, @NotNull AnonymousClass73<? super R, ? super C7P, ? extends R> anonymousClass73) {
        DA.A01(1, anonymousClass73);
        return anonymousClass73.A1F((Object) this.left.A0p(r, anonymousClass73), this.element);
    }

    @Override // kotlin.EN
    @Nullable
    public final <E extends C7P> E A0q(@NotNull EO<E> eo) {
        DA.A01(0, eo);
        while (true) {
            E e = (E) this.element.A0q(eo);
            if (e != null) {
                return e;
            }
            EN en = this.left;
            if (!(en instanceof C7R)) {
                return (E) en.A0q(eo);
            }
            this = (C7R) en;
        }
    }

    @Override // kotlin.EN
    @NotNull
    public final EN A1S(@NotNull EO<?> eo) {
        DA.A01(0, eo);
        if (this.element.A0q(eo) != null) {
            return this.left;
        }
        EN A1S = this.left.A1S(eo);
        return A1S != this.left ? A1S == C7O.A00 ? this.element : new C7R(this.element, A1S) : this;
    }

    @Override // kotlin.EN
    @NotNull
    public final EN A1Z(@NotNull EN en) {
        DA.A01(1, en);
        return en != C7O.A00 ? (EN) en.A0p(this, new AnonymousClass45()) : this;
    }

    public final boolean equals(@Nullable Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof C7R)) {
            return false;
        }
        C7R c7r = (C7R) other;
        int i = 2;
        C7R c7r2 = c7r;
        while (true) {
            EN en = c7r2.left;
            if (!(en instanceof C7R) || (c7r2 = (C7R) en) == null) {
                break;
            }
            i++;
        }
        int i2 = 2;
        C7R c7r3 = this;
        while (true) {
            EN en2 = c7r3.left;
            if (!(en2 instanceof C7R) || (c7r3 = (C7R) en2) == null) {
                break;
            }
            i2++;
        }
        if (i != i2) {
            return false;
        }
        while (true) {
            C7P c7p = this.element;
            if (!DA.A09(c7r.A0q(c7p.A13()), c7p)) {
                return false;
            }
            EN en3 = this.left;
            if (!(en3 instanceof C7R)) {
                DA.A05(en3, "null cannot be cast to non-null type kotlin.coroutines.CoroutineContext.Element");
                C7P c7p2 = (C7P) en3;
                return DA.A09(c7r.A0q(c7p2.A13()), c7p2);
            }
            this = (C7R) en3;
        }
    }

    public final int hashCode() {
        return this.left.hashCode() + this.element.hashCode();
    }

    @NotNull
    public final String toString() {
        StringBuilder A0C = AnonymousClass00.A0C("[");
        A0C.append((String) A0p("", new AnonymousClass47()));
        A0C.append(']');
        return A0C.toString();
    }
}

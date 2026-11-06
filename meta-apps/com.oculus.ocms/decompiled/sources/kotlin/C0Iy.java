package kotlin;

import com.oculus.ocms.library.analytics.LibraryAnalytics;
import java.io.Serializable;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0001\u0018\u00002\u00020\u00012\u00060\u0002j\u0002`\u0003:\u0001!B\u0015\u0012\u0006\u0010\u0004\u001a\u00020\u0001\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\b\u001a\u00020\t2\u0006\u0010\u0005\u001a\u00020\u0006H\u0002J\u0010\u0010\n\u001a\u00020\t2\u0006\u0010\u000b\u001a\u00020\u0000H\u0002J\u0013\u0010\f\u001a\u00020\t2\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0096\u0002J5\u0010\u000f\u001a\u0002H\u0010\"\u0004\b\u0000\u0010\u00102\u0006\u0010\u0011\u001a\u0002H\u00102\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u0002H\u0010\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u0002H\u00100\u0013H\u0016¢\u0006\u0002\u0010\u0014J(\u0010\u0015\u001a\u0004\u0018\u0001H\u0016\"\b\b\u0000\u0010\u0016*\u00020\u00062\f\u0010\u0017\u001a\b\u0012\u0004\u0012\u0002H\u00160\u0018H\u0096\u0002¢\u0006\u0002\u0010\u0019J\b\u0010\u001a\u001a\u00020\u001bH\u0016J\u0014\u0010\u001c\u001a\u00020\u00012\n\u0010\u0017\u001a\u0006\u0012\u0002\b\u00030\u0018H\u0016J\b\u0010\u001d\u001a\u00020\u001bH\u0002J\b\u0010\u001e\u001a\u00020\u001fH\u0016J\b\u0010 \u001a\u00020\u000eH\u0002R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0001X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lkotlin/coroutines/CombinedContext;", "Lkotlin/coroutines/CoroutineContext;", "Ljava/io/Serializable;", "Lkotlin/io/Serializable;", "left", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "(Lkotlin/coroutines/CoroutineContext;Lkotlin/coroutines/CoroutineContext$Element;)V", "contains", "", "containsAll", "context", "equals", "other", "", "fold", "R", "initial", LibraryAnalytics.EXTRA_OPERATION, "Lkotlin/Function2;", "(Ljava/lang/Object;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;", "get", "E", "key", "Lkotlin/coroutines/CoroutineContext$Key;", "(Lkotlin/coroutines/CoroutineContext$Key;)Lkotlin/coroutines/CoroutineContext$Element;", "hashCode", "", "minusKey", "size", "toString", "", "writeReplace", "Serialized", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.0Iy, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Iy implements C0a6, Serializable {

    @NotNull
    public final C0Iw element;

    @NotNull
    public final C0a6 left;

    public C0Iy(@NotNull C0Iw c0Iw, @NotNull C0a6 c0a6) {
        C0Z0.A06(c0a6, 1);
        C0Z0.A06(c0Iw, 2);
        this.left = c0a6;
        this.element = c0Iw;
    }

    private final Object writeReplace() {
        int i = 2;
        C0Iy c0Iy = this;
        while (true) {
            C0a6 c0a6 = c0Iy.left;
            if (!(c0a6 instanceof C0Iy) || (c0Iy = (C0Iy) c0a6) == null) {
                break;
            }
            i++;
        }
        final C0a6[] c0a6Arr = new C0a6[i];
        C03110Yy c03110Yy = new C03110Yy();
        A2U(C03310ae.A00, new C06E(c03110Yy, c0a6Arr));
        if (c03110Yy.element == i) {
            return new Serializable(c0a6Arr) { // from class: X.0aD
                public static final long serialVersionUID = 0;

                @NotNull
                public final C0a6[] elements;

                private final Object readResolve() {
                    C0a6[] c0a6Arr2 = this.elements;
                    C0a6 c0a6A58 = C01410Iu.A00;
                    for (C0a6 c0a62 : c0a6Arr2) {
                        c0a6A58 = c0a6A58.A58(c0a62);
                    }
                    return c0a6A58;
                }

                {
                    this.elements = c0a6Arr;
                }
            };
        }
        throw AnonymousClass000.A0H("Check failed.".toString());
    }

    @Override // kotlin.C0a6
    public final <R> R A2U(R r, @NotNull C0IB<? super R, ? super C0Iw, ? extends R> c0ib) {
        C0Z0.A06(c0ib, 1);
        return c0ib.A3y((Object) this.left.A2U(r, c0ib), this.element);
    }

    @Override // kotlin.C0a6
    @Nullable
    public final <E extends C0Iw> E A2X(@NotNull C0a7<E> c0a7) {
        C0Z0.A06(c0a7, 0);
        C0Iy c0Iy = this;
        while (true) {
            E e = (E) c0Iy.element.A2X(c0a7);
            if (e != null) {
                return e;
            }
            C0a6 c0a6 = c0Iy.left;
            if (!(c0a6 instanceof C0Iy)) {
                return (E) c0a6.A2X(c0a7);
            }
            c0Iy = (C0Iy) c0a6;
        }
    }

    @Override // kotlin.C0a6
    @NotNull
    public final C0a6 A4J(@NotNull C0a7<?> c0a7) {
        C0Z0.A06(c0a7, 0);
        if (this.element.A2X(c0a7) != null) {
            return this.left;
        }
        C0a6 c0a6A4J = this.left.A4J(c0a7);
        return c0a6A4J == this.left ? this : c0a6A4J == C01410Iu.A00 ? this.element : new C0Iy(this.element, c0a6A4J);
    }

    @Override // kotlin.C0a6
    @NotNull
    public final C0a6 A58(@NotNull C0a6 c0a6) {
        C0Z0.A06(c0a6, 1);
        return c0a6 != C01410Iu.A00 ? (C0a6) c0a6.A2U(this, new C06D()) : this;
    }

    public final boolean equals(@Nullable Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof C0Iy)) {
            return false;
        }
        C0Iy c0Iy = (C0Iy) other;
        int i = 2;
        C0Iy c0Iy2 = c0Iy;
        while (true) {
            C0a6 c0a6 = c0Iy2.left;
            if (!(c0a6 instanceof C0Iy) || (c0Iy2 = (C0Iy) c0a6) == null) {
                break;
            }
            i++;
        }
        int i2 = 2;
        C0Iy c0Iy3 = this;
        while (true) {
            C0a6 c0a62 = c0Iy3.left;
            if (!(c0a62 instanceof C0Iy) || (c0Iy3 = (C0Iy) c0a62) == null) {
                break;
            }
            i2++;
        }
        if (i != i2) {
            return false;
        }
        C0Iy c0Iy4 = this;
        while (true) {
            C0Iw c0Iw = c0Iy4.element;
            if (!C0Z0.A0C(c0Iy.A2X(c0Iw.A31()), c0Iw)) {
                return false;
            }
            C0a6 c0a63 = c0Iy4.left;
            if (!(c0a63 instanceof C0Iy)) {
                C0Z0.A08(c0a63, "null cannot be cast to non-null type kotlin.coroutines.CoroutineContext.Element");
                C0Iw c0Iw2 = (C0Iw) c0a63;
                return C0Z0.A0C(c0Iy.A2X(c0Iw2.A31()), c0Iw2);
            }
            c0Iy4 = (C0Iy) c0a63;
        }
    }

    public final int hashCode() {
        return this.left.hashCode() + this.element.hashCode();
    }

    @NotNull
    public final String toString() {
        return AnonymousClass008.A07("[", (String) A2U("", new C06F()), ']');
    }
}

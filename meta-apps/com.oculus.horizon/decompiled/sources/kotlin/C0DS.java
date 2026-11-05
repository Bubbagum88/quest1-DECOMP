package kotlin;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.facebook.internal.FileLruCache;
import com.oculus.aidl.OVRServiceInterface;
import java.io.Serializable;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0001\u0018\u00002\u00020\u00012\u00060\u0002j\u0002`\u0003:\u0001!B\u0015\u0012\u0006\u0010\u0004\u001a\u00020\u0001\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\b\u001a\u00020\t2\u0006\u0010\u0005\u001a\u00020\u0006H\u0002J\u0010\u0010\n\u001a\u00020\t2\u0006\u0010\u000b\u001a\u00020\u0000H\u0002J\u0013\u0010\f\u001a\u00020\t2\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0096\u0002J5\u0010\u000f\u001a\u0002H\u0010\"\u0004\b\u0000\u0010\u00102\u0006\u0010\u0011\u001a\u0002H\u00102\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u0002H\u0010\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u0002H\u00100\u0013H\u0016¢\u0006\u0002\u0010\u0014J(\u0010\u0015\u001a\u0004\u0018\u0001H\u0016\"\b\b\u0000\u0010\u0016*\u00020\u00062\f\u0010\u0017\u001a\b\u0012\u0004\u0012\u0002H\u00160\u0018H\u0096\u0002¢\u0006\u0002\u0010\u0019J\b\u0010\u001a\u001a\u00020\u001bH\u0016J\u0014\u0010\u001c\u001a\u00020\u00012\n\u0010\u0017\u001a\u0006\u0012\u0002\b\u00030\u0018H\u0016J\b\u0010\u001d\u001a\u00020\u001bH\u0002J\b\u0010\u001e\u001a\u00020\u001fH\u0016J\b\u0010 \u001a\u00020\u000eH\u0002R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0001X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lkotlin/coroutines/CombinedContext;", "Lkotlin/coroutines/CoroutineContext;", "Ljava/io/Serializable;", "Lkotlin/io/Serializable;", "left", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "(Lkotlin/coroutines/CoroutineContext;Lkotlin/coroutines/CoroutineContext$Element;)V", "contains", "", "containsAll", "context", "equals", FacebookRequestErrorClassification.KEY_OTHER, "", "fold", "R", "initial", "operation", "Lkotlin/Function2;", "(Ljava/lang/Object;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;", "get", "E", FileLruCache.HEADER_CACHEKEY_KEY, "Lkotlin/coroutines/CoroutineContext$Key;", "(Lkotlin/coroutines/CoroutineContext$Key;)Lkotlin/coroutines/CoroutineContext$Element;", "hashCode", "", "minusKey", "size", "toString", "", "writeReplace", "Serialized", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.0DS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DS implements InterfaceC03320bf, Serializable {

    @NotNull
    public final C0DE element;

    @NotNull
    public final InterfaceC03320bf left;

    public C0DS(@NotNull C0DE c0de, @NotNull InterfaceC03320bf interfaceC03320bf) {
        C03900dT.A01(1, interfaceC03320bf);
        C03900dT.A01(2, c0de);
        this.left = interfaceC03320bf;
        this.element = c0de;
    }

    private final Object writeReplace() {
        int i = 2;
        C0DS c0ds = this;
        while (true) {
            InterfaceC03320bf interfaceC03320bf = c0ds.left;
            if (!(interfaceC03320bf instanceof C0DS) || (c0ds = (C0DS) interfaceC03320bf) == null) {
                break;
            }
            i++;
        }
        final InterfaceC03320bf[] interfaceC03320bfArr = new InterfaceC03320bf[i];
        C03920dV c03920dV = new C03920dV();
        A2S(C03120b7.A00, new C04R(c03920dV, interfaceC03320bfArr));
        if (c03920dV.element == i) {
            return new Serializable(interfaceC03320bfArr) { // from class: X.0bZ
                public static final long serialVersionUID = 0;

                @NotNull
                public final InterfaceC03320bf[] elements;

                private final Object readResolve() {
                    InterfaceC03320bf[] interfaceC03320bfArr2 = this.elements;
                    InterfaceC03320bf interfaceC03320bfA6E = C0CU.A00;
                    for (InterfaceC03320bf interfaceC03320bf2 : interfaceC03320bfArr2) {
                        interfaceC03320bfA6E = interfaceC03320bfA6E.A6E(interfaceC03320bf2);
                    }
                    return interfaceC03320bfA6E;
                }

                {
                    this.elements = interfaceC03320bfArr;
                }
            };
        }
        throw AnonymousClass000.A0J("Check failed.".toString());
    }

    @Override // kotlin.InterfaceC03320bf
    public final <R> R A2S(R r, @NotNull C0C4<? super R, ? super C0DE, ? extends R> c0c4) {
        C03900dT.A01(1, c0c4);
        return c0c4.A4C((Object) this.left.A2S(r, c0c4), this.element);
    }

    @Override // kotlin.InterfaceC03320bf
    @Nullable
    public final <E extends C0DE> E A2X(@NotNull InterfaceC03310bd<E> interfaceC03310bd) {
        C03900dT.A01(0, interfaceC03310bd);
        C0DS c0ds = this;
        while (true) {
            E e = (E) c0ds.element.A2X(interfaceC03310bd);
            if (e != null) {
                return e;
            }
            InterfaceC03320bf interfaceC03320bf = c0ds.left;
            if (!(interfaceC03320bf instanceof C0DS)) {
                return (E) interfaceC03320bf.A2X(interfaceC03310bd);
            }
            c0ds = (C0DS) interfaceC03320bf;
        }
    }

    @Override // kotlin.InterfaceC03320bf
    @NotNull
    public final InterfaceC03320bf A4u(@NotNull InterfaceC03310bd<?> interfaceC03310bd) {
        C03900dT.A01(0, interfaceC03310bd);
        if (this.element.A2X(interfaceC03310bd) != null) {
            return this.left;
        }
        InterfaceC03320bf interfaceC03320bfA4u = this.left.A4u(interfaceC03310bd);
        return interfaceC03320bfA4u == this.left ? this : interfaceC03320bfA4u == C0CU.A00 ? this.element : new C0DS(this.element, interfaceC03320bfA4u);
    }

    @Override // kotlin.InterfaceC03320bf
    @NotNull
    public final InterfaceC03320bf A6E(@NotNull InterfaceC03320bf interfaceC03320bf) {
        C03900dT.A01(1, interfaceC03320bf);
        return interfaceC03320bf != C0CU.A00 ? (InterfaceC03320bf) interfaceC03320bf.A2S(this, new C04G()) : this;
    }

    public final boolean equals(@Nullable Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof C0DS)) {
            return false;
        }
        C0DS c0ds = (C0DS) other;
        int i = 2;
        C0DS c0ds2 = c0ds;
        while (true) {
            InterfaceC03320bf interfaceC03320bf = c0ds2.left;
            if (!(interfaceC03320bf instanceof C0DS) || (c0ds2 = (C0DS) interfaceC03320bf) == null) {
                break;
            }
            i++;
        }
        int i2 = 2;
        C0DS c0ds3 = this;
        while (true) {
            InterfaceC03320bf interfaceC03320bf2 = c0ds3.left;
            if (!(interfaceC03320bf2 instanceof C0DS) || (c0ds3 = (C0DS) interfaceC03320bf2) == null) {
                break;
            }
            i2++;
        }
        if (i != i2) {
            return false;
        }
        C0DS c0ds4 = this;
        while (true) {
            C0DE c0de = c0ds4.element;
            if (!C03900dT.A0C(c0ds.A2X(c0de.A37()), c0de)) {
                return false;
            }
            InterfaceC03320bf interfaceC03320bf3 = c0ds4.left;
            if (!(interfaceC03320bf3 instanceof C0DS)) {
                C03900dT.A08(interfaceC03320bf3, "null cannot be cast to non-null type kotlin.coroutines.CoroutineContext.Element");
                C0DE c0de2 = (C0DE) interfaceC03320bf3;
                return C03900dT.A0C(c0ds.A2X(c0de2.A37()), c0de2);
            }
            c0ds4 = (C0DS) interfaceC03320bf3;
        }
    }

    public final int hashCode() {
        return this.left.hashCode() + this.element.hashCode();
    }

    @NotNull
    public final String toString() {
        return C003303x.A03("[", (String) A2S("", new C04U()), ']');
    }
}

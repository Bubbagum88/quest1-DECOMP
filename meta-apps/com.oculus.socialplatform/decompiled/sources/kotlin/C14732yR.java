package kotlin;

import java.io.Serializable;
import kotlin.Metadata;
import kotlin.SinceKotlin;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@SinceKotlin(version = "1.3")
@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u0000\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0001\u0018\u00002\u00020\u00012\u00060\u0002j\u0002`\u0003:\u0001!B\u0015\u0012\u0006\u0010\u0004\u001a\u00020\u0001\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0010\u0010\b\u001a\u00020\t2\u0006\u0010\u0005\u001a\u00020\u0006H\u0002J\u0010\u0010\n\u001a\u00020\t2\u0006\u0010\u000b\u001a\u00020\u0000H\u0002J\u0013\u0010\f\u001a\u00020\t2\b\u0010\r\u001a\u0004\u0018\u00010\u000eH\u0096\u0002J5\u0010\u000f\u001a\u0002H\u0010\"\u0004\b\u0000\u0010\u00102\u0006\u0010\u0011\u001a\u0002H\u00102\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u0002H\u0010\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u0002H\u00100\u0013H\u0016¢\u0006\u0002\u0010\u0014J(\u0010\u0015\u001a\u0004\u0018\u0001H\u0016\"\b\b\u0000\u0010\u0016*\u00020\u00062\f\u0010\u0017\u001a\b\u0012\u0004\u0012\u0002H\u00160\u0018H\u0096\u0002¢\u0006\u0002\u0010\u0019J\b\u0010\u001a\u001a\u00020\u001bH\u0016J\u0014\u0010\u001c\u001a\u00020\u00012\n\u0010\u0017\u001a\u0006\u0012\u0002\b\u00030\u0018H\u0016J\b\u0010\u001d\u001a\u00020\u001bH\u0002J\b\u0010\u001e\u001a\u00020\u001fH\u0016J\b\u0010 \u001a\u00020\u000eH\u0002R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0001X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lkotlin/coroutines/CombinedContext;", "Lkotlin/coroutines/CoroutineContext;", "Ljava/io/Serializable;", "Lkotlin/io/Serializable;", "left", "element", "Lkotlin/coroutines/CoroutineContext$Element;", "(Lkotlin/coroutines/CoroutineContext;Lkotlin/coroutines/CoroutineContext$Element;)V", "contains", "", "containsAll", "context", "equals", "other", "", "fold", "R", "initial", "operation", "Lkotlin/Function2;", "(Ljava/lang/Object;Lkotlin/jvm/functions/Function2;)Ljava/lang/Object;", "get", "E", "key", "Lkotlin/coroutines/CoroutineContext$Key;", "(Lkotlin/coroutines/CoroutineContext$Key;)Lkotlin/coroutines/CoroutineContext$Element;", "hashCode", "", "minusKey", "size", "toString", "", "writeReplace", "Serialized", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2yR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14732yR implements InterfaceC14752yT, Serializable {

    @NotNull
    public final InterfaceC14782yW element;

    @NotNull
    public final InterfaceC14752yT left;

    private final Object writeReplace() {
        int i = 2;
        C14732yR c14732yR = this;
        while (true) {
            InterfaceC14752yT interfaceC14752yT = c14732yR.left;
            if (!(interfaceC14752yT instanceof C14732yR) || (c14732yR = (C14732yR) interfaceC14752yT) == null) {
                break;
            }
            i++;
        }
        final InterfaceC14752yT[] interfaceC14752yTArr = new InterfaceC14752yT[i];
        C14852yd c14852yd = new C14852yd();
        A2h(C2TX.A00, new C14822ya(c14852yd, interfaceC14752yTArr));
        if (c14852yd.element == i) {
            return new Serializable(interfaceC14752yTArr) { // from class: X.2xn
                public static final long serialVersionUID = 0;

                @NotNull
                public final InterfaceC14752yT[] elements;

                private final Object readResolve() {
                    InterfaceC14752yT[] interfaceC14752yTArr2 = this.elements;
                    InterfaceC14752yT interfaceC14752yT2 = C14742yS.A00;
                    for (InterfaceC14752yT interfaceC14752yT3 : interfaceC14752yTArr2) {
                        interfaceC14752yT2 = interfaceC14752yT2.A7L(interfaceC14752yT3);
                    }
                    return interfaceC14752yT2;
                }

                {
                    this.elements = interfaceC14752yTArr;
                }
            };
        }
        throw C1Gc.A0l("Check failed.");
    }

    @Override // kotlin.InterfaceC14752yT
    public final <R> R A2h(R r, @NotNull C34i<? super R, ? super InterfaceC14782yW, ? extends R> c34i) {
        C2PO.A0K(c34i, 1);
        return c34i.invoke((Object) this.left.A2h(r, c34i), this.element);
    }

    @Override // kotlin.InterfaceC14752yT
    @Nullable
    public final <E extends InterfaceC14782yW> E A2q(@NotNull C11E<E> c11e) {
        C2PO.A0K(c11e, 0);
        C14732yR c14732yR = this;
        while (true) {
            E e = (E) c14732yR.element.A2q(c11e);
            if (e != null) {
                return e;
            }
            InterfaceC14752yT interfaceC14752yT = c14732yR.left;
            if (!(interfaceC14752yT instanceof C14732yR)) {
                return (E) interfaceC14752yT.A2q(c11e);
            }
            c14732yR = (C14732yR) interfaceC14752yT;
        }
    }

    @Override // kotlin.InterfaceC14752yT
    @NotNull
    public final InterfaceC14752yT A5a(@NotNull C11E<?> c11e) {
        C2PO.A0K(c11e, 0);
        if (this.element.A2q(c11e) != null) {
            return this.left;
        }
        InterfaceC14752yT A5a = this.left.A5a(c11e);
        return A5a == this.left ? this : A5a == C14742yS.A00 ? this.element : new C14732yR(this.element, A5a);
    }

    @Override // kotlin.InterfaceC14752yT
    @NotNull
    public final InterfaceC14752yT A7L(@NotNull InterfaceC14752yT interfaceC14752yT) {
        C2PO.A0K(interfaceC14752yT, 1);
        return interfaceC14752yT != C14742yS.A00 ? (InterfaceC14752yT) interfaceC14752yT.A2h(this, new C14772yV()) : this;
    }

    public final boolean equals(@Nullable Object other) {
        if (this == other) {
            return true;
        }
        if (!(other instanceof C14732yR)) {
            return false;
        }
        C14732yR c14732yR = (C14732yR) other;
        int i = 2;
        C14732yR c14732yR2 = c14732yR;
        while (true) {
            InterfaceC14752yT interfaceC14752yT = c14732yR2.left;
            if (!(interfaceC14752yT instanceof C14732yR) || (c14732yR2 = (C14732yR) interfaceC14752yT) == null) {
                break;
            }
            i++;
        }
        int i2 = 2;
        C14732yR c14732yR3 = this;
        while (true) {
            InterfaceC14752yT interfaceC14752yT2 = c14732yR3.left;
            if (!(interfaceC14752yT2 instanceof C14732yR) || (c14732yR3 = (C14732yR) interfaceC14752yT2) == null) {
                break;
            }
            i2++;
        }
        if (i != i2) {
            return false;
        }
        C14732yR c14732yR4 = this;
        while (true) {
            InterfaceC14782yW interfaceC14782yW = c14732yR4.element;
            if (!C2PO.A0Y(c14732yR.A2q(interfaceC14782yW.A3c()), interfaceC14782yW)) {
                return false;
            }
            InterfaceC14752yT interfaceC14752yT3 = c14732yR4.left;
            if (!(interfaceC14752yT3 instanceof C14732yR)) {
                C2PO.A0S(interfaceC14752yT3, "null cannot be cast to non-null type kotlin.coroutines.CoroutineContext.Element");
                InterfaceC14782yW interfaceC14782yW2 = (InterfaceC14782yW) interfaceC14752yT3;
                return C2PO.A0Y(c14732yR.A2q(interfaceC14782yW2.A3c()), interfaceC14782yW2);
            }
            c14732yR4 = (C14732yR) interfaceC14752yT3;
        }
    }

    public final int hashCode() {
        return C1Gf.A04(this.element, this.left.hashCode());
    }

    @NotNull
    public final String toString() {
        return C03K.A06("[", (String) A2h("", new C14672yE()), ']');
    }

    public C14732yR(@NotNull InterfaceC14782yW interfaceC14782yW, @NotNull InterfaceC14752yT interfaceC14752yT) {
        C2PO.A0O(interfaceC14752yT, interfaceC14782yW);
        this.left = interfaceC14752yT;
        this.element = interfaceC14782yW;
    }
}

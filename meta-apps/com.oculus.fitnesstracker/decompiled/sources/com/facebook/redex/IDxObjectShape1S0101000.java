package com.facebook.redex;

import X.AnonymousClass001;
import X.C0Q8;
import X.InterfaceC03730Ty;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.common.mapbuffer.WritableMapBuffer;
import java.util.Iterator;

/* loaded from: classes.dex */
public class IDxObjectShape1S0101000 implements Iterator, InterfaceC03730Ty {
    public int A00;
    public Object A01;
    public final int A02;

    public IDxObjectShape1S0101000(Object obj, int i) {
        this.A02 = i;
        this.A01 = obj;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A0i(this.A00, this.A02 != 0 ? ((WritableMapBuffer) this.A01).A00.size() : ((ViewGroup) this.A01).getChildCount());
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        int i = this.A02;
        Object obj = this.A01;
        if (i != 0) {
            final WritableMapBuffer writableMapBuffer = (WritableMapBuffer) obj;
            final int i2 = this.A00;
            this.A00 = i2 + 1;
            return new C0Q8(i2) { // from class: X.0QA
                public final int A00;
                public final int A01;
                public final C0Q9 A02;

                {
                    C0Q9 c0q9;
                    this.A00 = i2;
                    SparseArray sparseArray = WritableMapBuffer.this.A00;
                    this.A01 = sparseArray.keyAt(i2);
                    Object valueAt = sparseArray.valueAt(i2);
                    C0U5.A01(valueAt);
                    int i3 = this.A01;
                    if (valueAt instanceof Boolean) {
                        c0q9 = C0Q9.BOOL;
                    } else if (valueAt instanceof Integer) {
                        c0q9 = C0Q9.INT;
                    } else if (valueAt instanceof Double) {
                        c0q9 = C0Q9.DOUBLE;
                    } else if (valueAt instanceof String) {
                        c0q9 = C0Q9.STRING;
                    } else {
                        if (!(valueAt instanceof C0QD)) {
                            StringBuilder A0h = AnonymousClass000.A0h("Key ");
                            A0h.append(i3);
                            A0h.append(" has value of unknown type: ");
                            throw AnonymousClass000.A0G(AnonymousClass000.A0M(valueAt.getClass(), A0h));
                        }
                        c0q9 = C0Q9.MAP;
                    }
                    this.A02 = c0q9;
                }

                public static Object A00(C0QA c0qa) {
                    return WritableMapBuffer.this.A00.valueAt(c0qa.A00);
                }

                @Override // X.C0Q8
                public final boolean A2f() {
                    int i3 = this.A01;
                    Object A00 = A00(this);
                    if (A00 == null) {
                        throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i3));
                    }
                    if (A00 instanceof Boolean) {
                        return AnonymousClass000.A1V(A00);
                    }
                    throw AnonymousClass000.A0F(Boolean.class, A00, AnonymousClass000.A0h("Expected "), i3);
                }

                @Override // X.C0Q8
                public final double A2s() {
                    int i3 = this.A01;
                    Object A00 = A00(this);
                    if (A00 == null) {
                        throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i3));
                    }
                    if (A00 instanceof Double) {
                        return AnonymousClass001.A00(A00);
                    }
                    throw AnonymousClass000.A0F(Double.class, A00, AnonymousClass000.A0h("Expected "), i3);
                }

                @Override // X.C0Q8
                public final int A36() {
                    int i3 = this.A01;
                    Object A00 = A00(this);
                    if (A00 == null) {
                        throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i3));
                    }
                    if (A00 instanceof Integer) {
                        return AnonymousClass000.A06(A00);
                    }
                    throw AnonymousClass000.A0F(Integer.class, A00, AnonymousClass000.A0h("Expected "), i3);
                }

                @Override // X.C0Q8
                public final int A39() {
                    return this.A01;
                }

                @Override // X.C0Q8
                public final C0QD A3I() {
                    int i3 = this.A01;
                    Object A00 = A00(this);
                    if (A00 == null) {
                        throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i3));
                    }
                    if (A00 instanceof C0QD) {
                        return (C0QD) A00;
                    }
                    throw AnonymousClass000.A0F(C0QD.class, A00, AnonymousClass000.A0h("Expected "), i3);
                }

                @Override // X.C0Q8
                public final String A3l() {
                    int i3 = this.A01;
                    Object A00 = A00(this);
                    if (A00 == null) {
                        throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i3));
                    }
                    if (A00 instanceof String) {
                        return (String) A00;
                    }
                    throw AnonymousClass000.A0F(String.class, A00, AnonymousClass000.A0h("Expected "), i3);
                }

                @Override // X.C0Q8
                public final C0Q9 A3w() {
                    return this.A02;
                }
            };
        }
        int i3 = this.A00;
        this.A00 = i3 + 1;
        View childAt = ((ViewGroup) obj).getChildAt(i3);
        if (childAt == null) {
            throw new IndexOutOfBoundsException();
        }
        return childAt;
    }

    @Override // java.util.Iterator
    public final void remove() {
        if (this.A02 != 0) {
            throw new UnsupportedOperationException("Operation is not supported for read-only collection");
        }
        ViewGroup viewGroup = (ViewGroup) this.A01;
        int i = this.A00 - 1;
        this.A00 = i;
        viewGroup.removeViewAt(i);
    }
}

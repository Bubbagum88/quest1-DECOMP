package X;

import android.util.SparseArray;
import com.facebook.react.common.mapbuffer.WritableMapBuffer;
import java.util.Iterator;
import java.util.List;
import java.util.NoSuchElementException;

/* renamed from: X.0ga, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12270ga implements Iterator, InterfaceC03720Fv {
    public final int $t;
    public int A00;
    public final Object A01;

    public C12270ga(C05340Mi<T> c05340Mi) {
        this.$t = 1;
        this.A00 = 8;
        this.A01 = c05340Mi.A00.iterator();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        switch (this.$t) {
            case 0:
                return this.A00 < ((WritableMapBuffer) this.A01).A00.size();
            case 1:
                return this.A00 > 0 && ((Iterator) this.A01).hasNext();
            default:
                return this.A00 > 0;
        }
    }

    /* JADX WARN: Type inference failed for: r0v10, types: [T, java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v2, types: [T, X.20q] */
    /* JADX WARN: Type inference failed for: r0v8, types: [T, java.lang.Object] */
    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ T next() {
        switch (this.$t) {
            case 0:
                final WritableMapBuffer writableMapBuffer = (WritableMapBuffer) this.A01;
                final int i = this.A00;
                this.A00 = i + 1;
                return new InterfaceC45182Dl(i) { // from class: X.20q
                    public final int A00;
                    public final int A01;
                    public final EnumC422220s A02;

                    {
                        EnumC422220s enumC422220s;
                        this.A00 = i;
                        SparseArray<Object> sparseArray = this.A03.A00;
                        this.A01 = sparseArray.keyAt(i);
                        Object objValueAt = sparseArray.valueAt(i);
                        C12060fs.A0L(objValueAt);
                        int i2 = this.A01;
                        if (objValueAt instanceof Boolean) {
                            enumC422220s = EnumC422220s.A02;
                        } else if (objValueAt instanceof Integer) {
                            enumC422220s = EnumC422220s.A05;
                        } else if (objValueAt instanceof Long) {
                            enumC422220s = EnumC422220s.A07;
                        } else if (objValueAt instanceof Double) {
                            enumC422220s = EnumC422220s.A03;
                        } else if (objValueAt instanceof String) {
                            enumC422220s = EnumC422220s.A0A;
                        } else if (objValueAt instanceof InterfaceC441529l) {
                            enumC422220s = EnumC422220s.A08;
                        } else if (objValueAt instanceof int[]) {
                            enumC422220s = EnumC422220s.A06;
                        } else {
                            if (!(objValueAt instanceof double[])) {
                                throw AnonymousClass000.A0Y(AnonymousClass002.A0l(objValueAt.getClass(), " has value of unknown type: ", AnonymousClass001.A0p("Key ", i2)));
                            }
                            enumC422220s = EnumC422220s.A04;
                        }
                        this.A02 = enumC422220s;
                    }

                    public static Object A00(C20q c20q) {
                        return c20q.A03.A00.valueAt(c20q.A00);
                    }

                    @Override // X.InterfaceC45182Dl
                    public final boolean A5q() {
                        int i2 = this.A01;
                        Object objA00 = A00(this);
                        if (objA00 == null) {
                            throw AbstractC10410d4.A00("Key not found: ", i2);
                        }
                        if (objA00 instanceof Boolean) {
                            return AnonymousClass000.A1W(objA00);
                        }
                        throw AnonymousClass003.A0P(objA00, Boolean.class, i2);
                    }

                    @Override // X.InterfaceC45182Dl
                    public final double[] A6i() {
                        int i2 = this.A01;
                        Object objA00 = A00(this);
                        if (objA00 == null) {
                            throw AbstractC10410d4.A00("Key not found: ", i2);
                        }
                        if (objA00 instanceof double[]) {
                            return (double[]) objA00;
                        }
                        Class<?> cls = objA00.getClass();
                        StringBuilder sbA0o = AnonymousClass000.A0o("Expected ");
                        sbA0o.append(double[].class);
                        sbA0o.append(" for key: ");
                        sbA0o.append(i2);
                        sbA0o.append(", found ");
                        sbA0o.append(cls);
                        throw AnonymousClass003.A0R(" instead.", sbA0o);
                    }

                    @Override // X.InterfaceC45182Dl
                    public final double A6j() {
                        int i2 = this.A01;
                        Object objA00 = A00(this);
                        if (objA00 == null) {
                            throw AbstractC10410d4.A00("Key not found: ", i2);
                        }
                        if (objA00 instanceof Double) {
                            return AnonymousClass001.A00(objA00);
                        }
                        throw AnonymousClass003.A0P(objA00, Double.class, i2);
                    }

                    @Override // X.InterfaceC45182Dl
                    public final int[] A7j() {
                        int i2 = this.A01;
                        Object objA00 = A00(this);
                        if (objA00 == null) {
                            throw AbstractC10410d4.A00("Key not found: ", i2);
                        }
                        if (objA00 instanceof int[]) {
                            return (int[]) objA00;
                        }
                        Class<?> cls = objA00.getClass();
                        StringBuilder sbA0o = AnonymousClass000.A0o("Expected ");
                        sbA0o.append(int[].class);
                        sbA0o.append(" for key: ");
                        sbA0o.append(i2);
                        sbA0o.append(", found ");
                        sbA0o.append(cls);
                        throw AnonymousClass003.A0R(" instead.", sbA0o);
                    }

                    @Override // X.InterfaceC45182Dl
                    public final int A7k() {
                        int i2 = this.A01;
                        Object objA00 = A00(this);
                        if (objA00 == null) {
                            throw AbstractC10410d4.A00("Key not found: ", i2);
                        }
                        if (objA00 instanceof Integer) {
                            return AnonymousClass001.A0B(objA00);
                        }
                        throw AnonymousClass003.A0P(objA00, Integer.class, i2);
                    }

                    @Override // X.InterfaceC45182Dl
                    public final int A7r() {
                        return this.A01;
                    }

                    @Override // X.InterfaceC45182Dl
                    public final long A89() {
                        int i2 = this.A01;
                        Object objA00 = A00(this);
                        if (objA00 == null) {
                            throw AbstractC10410d4.A00("Key not found: ", i2);
                        }
                        if (objA00 instanceof Long) {
                            return AnonymousClass001.A0L(objA00);
                        }
                        throw AnonymousClass003.A0P(objA00, Long.class, i2);
                    }

                    @Override // X.InterfaceC45182Dl
                    public final List<InterfaceC441529l> A8B() {
                        int i2 = this.A01;
                        Object objA00 = A00(this);
                        if (objA00 == null) {
                            throw AbstractC10410d4.A00("Key not found: ", i2);
                        }
                        if (objA00 instanceof List) {
                            return (List) objA00;
                        }
                        throw AnonymousClass003.A0P(objA00, List.class, i2);
                    }

                    @Override // X.InterfaceC45182Dl
                    public final InterfaceC441529l A8C() {
                        int i2 = this.A01;
                        Object objA00 = A00(this);
                        if (objA00 == null) {
                            throw AbstractC10410d4.A00("Key not found: ", i2);
                        }
                        if (objA00 instanceof InterfaceC441529l) {
                            return (InterfaceC441529l) objA00;
                        }
                        throw AnonymousClass003.A0P(objA00, InterfaceC441529l.class, i2);
                    }

                    @Override // X.InterfaceC45182Dl
                    public final String A9y() {
                        int i2 = this.A01;
                        Object objA00 = A00(this);
                        if (objA00 == null) {
                            throw AbstractC10410d4.A00("Key not found: ", i2);
                        }
                        if (objA00 instanceof String) {
                            return (String) objA00;
                        }
                        throw AnonymousClass003.A0P(objA00, String.class, i2);
                    }

                    @Override // X.InterfaceC45182Dl
                    public final EnumC422220s AAH() {
                        return this.A02;
                    }
                };
            case 1:
                int i2 = this.A00;
                if (i2 == 0) {
                    throw new NoSuchElementException();
                }
                this.A00 = i2 - 1;
                return ((Iterator) this.A01).next();
            default:
                C2ND c2nd = (C2ND) this.A01;
                int iA6t = c2nd.A6t();
                int i3 = this.A00;
                this.A00 = i3 - 1;
                return c2nd.A6s(iA6t - i3);
        }
    }

    @Override // java.util.Iterator
    public final void remove() {
        int i = this.$t;
        throw AnonymousClass001.A0t();
    }

    public C12270ga(WritableMapBuffer writableMapBuffer) {
        this.$t = 0;
        this.A01 = writableMapBuffer;
    }

    public C12270ga(C2ND c2nd) {
        this.$t = 2;
        this.A01 = c2nd;
        this.A00 = c2nd.A6t();
    }
}

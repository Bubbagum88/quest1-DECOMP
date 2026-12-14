package kotlin;

import io.reactivex.annotations.NonNull;
import java.util.ArrayList;

/* renamed from: X.0js, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04130js implements InterfaceC067413f, C13K {
    public C12Y<InterfaceC067413f> A00;
    public volatile boolean A01;

    public static final void A00(C12Y<InterfaceC067413f> c12y) {
        if (c12y != null) {
            ArrayList arrayList = null;
            for (InterfaceC067413f interfaceC067413f : c12y.A03) {
                if (interfaceC067413f instanceof InterfaceC067413f) {
                    try {
                        interfaceC067413f.dispose();
                    } catch (Throwable th) {
                        C067013a.A01(th);
                        if (arrayList == null) {
                            arrayList = AnonymousClass001.A0m();
                        }
                        arrayList.add(th);
                    }
                }
            }
            if (arrayList != null) {
                if (arrayList.size() != 1) {
                    throw new C067113b(arrayList);
                }
                throw C12e.A00((Throwable) arrayList.get(0));
            }
        }
    }

    public final void A01() {
        if (this.A01) {
            return;
        }
        synchronized (this) {
            if (this.A01) {
                return;
            }
            C12Y<InterfaceC067413f> c12y = this.A00;
            this.A00 = null;
            A00(c12y);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v1, types: [T[], java.lang.Object[]] */
    @Override // kotlin.C13K
    public final boolean A1B(@NonNull InterfaceC067413f interfaceC067413f) {
        C13F.A04(interfaceC067413f, "d is null");
        if (!this.A01) {
            synchronized (this) {
                if (!this.A01) {
                    C12Y<InterfaceC067413f> c12y = this.A00;
                    if (c12y == null) {
                        c12y = new C12Y<>();
                        this.A00 = c12y;
                    }
                    InterfaceC067413f[] interfaceC067413fArr = c12y.A03;
                    int i = c12y.A00;
                    int hashCode = interfaceC067413f.hashCode() * (-1640531527);
                    int i2 = (hashCode ^ (hashCode >>> 16)) & i;
                    InterfaceC067413f interfaceC067413f2 = interfaceC067413fArr[i2];
                    if (interfaceC067413f2 != null) {
                        boolean equals = interfaceC067413f2.equals(interfaceC067413f);
                        while (!equals) {
                            i2 = (i2 + 1) & i;
                            InterfaceC067413f interfaceC067413f3 = interfaceC067413fArr[i2];
                            if (interfaceC067413f3 != null) {
                                equals = interfaceC067413f3.equals(interfaceC067413f);
                            }
                        }
                        return true;
                    }
                    interfaceC067413fArr[i2] = interfaceC067413f;
                    int i3 = c12y.A02 + 1;
                    c12y.A02 = i3;
                    if (i3 >= c12y.A01) {
                        InterfaceC067413f[] interfaceC067413fArr2 = c12y.A03;
                        int length = interfaceC067413fArr2.length;
                        int i4 = length << 1;
                        int i5 = i4 - 1;
                        ?? r3 = new Object[i4];
                        while (true) {
                            int i6 = i3 - 1;
                            if (i3 == 0) {
                                break;
                            }
                            do {
                                length--;
                            } while (interfaceC067413fArr2[length] == null);
                            int hashCode2 = interfaceC067413fArr2[length].hashCode() * (-1640531527);
                            int i7 = (hashCode2 ^ (hashCode2 >>> 16)) & i5;
                            if (r3[i7] != 0) {
                                do {
                                    i7 = (i7 + 1) & i5;
                                } while (r3[i7] != 0);
                            }
                            r3[i7] = interfaceC067413fArr2[length];
                            i3 = i6;
                        }
                        c12y.A00 = i5;
                        c12y.A01 = (int) (i4 * 0.75f);
                        c12y.A03 = r3;
                    }
                    return true;
                }
            }
        }
        interfaceC067413f.dispose();
        return false;
    }

    @Override // kotlin.C13K
    public final boolean A2G(@NonNull InterfaceC067413f interfaceC067413f) {
        C12Y<InterfaceC067413f> c12y;
        int i;
        InterfaceC067413f interfaceC067413f2;
        C13F.A04(interfaceC067413f, "Disposable item is null");
        if (this.A01) {
            return false;
        }
        synchronized (this) {
            if (!this.A01 && (c12y = this.A00) != null) {
                InterfaceC067413f[] interfaceC067413fArr = c12y.A03;
                int i2 = c12y.A00;
                int hashCode = interfaceC067413f.hashCode() * (-1640531527);
                int i3 = (hashCode ^ (hashCode >>> 16)) & i2;
                InterfaceC067413f interfaceC067413f3 = interfaceC067413fArr[i3];
                while (interfaceC067413f3 != null) {
                    if (interfaceC067413f3.equals(interfaceC067413f)) {
                        c12y.A02--;
                        while (true) {
                            int i4 = i3 + 1;
                            while (true) {
                                i = i4 & i2;
                                interfaceC067413f2 = interfaceC067413fArr[i];
                                if (interfaceC067413f2 == null) {
                                    interfaceC067413fArr[i3] = null;
                                    return true;
                                }
                                int hashCode2 = interfaceC067413f2.hashCode() * (-1640531527);
                                int i5 = (hashCode2 ^ (hashCode2 >>> 16)) & i2;
                                if (i3 <= i) {
                                    if (i3 >= i5) {
                                        break;
                                    }
                                } else if (i3 < i5) {
                                    continue;
                                    i4 = i + 1;
                                }
                                if (i5 > i) {
                                    break;
                                }
                                i4 = i + 1;
                            }
                            interfaceC067413fArr[i3] = interfaceC067413f2;
                            i3 = i;
                        }
                    } else {
                        i3 = (i3 + 1) & i2;
                        interfaceC067413f3 = interfaceC067413fArr[i3];
                    }
                }
            }
            return false;
        }
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (this.A01) {
            return;
        }
        synchronized (this) {
            if (this.A01) {
                return;
            }
            this.A01 = true;
            C12Y<InterfaceC067413f> c12y = this.A00;
            this.A00 = null;
            A00(c12y);
        }
    }

    @Override // kotlin.C13K
    public final boolean A7s(@NonNull InterfaceC067413f interfaceC067413f) {
        if (!A2G(interfaceC067413f)) {
            return false;
        }
        interfaceC067413f.dispose();
        return true;
    }
}

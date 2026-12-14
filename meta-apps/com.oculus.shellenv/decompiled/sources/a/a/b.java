package a.a;

import java.util.ConcurrentModificationException;
import java.util.Map;

/* loaded from: classes.dex */
public class b {

    /* renamed from: a, reason: collision with root package name */
    private static Object[] f1a;
    private static int b;
    private static Object[] c;
    private static int d;
    private int[] e;
    private Object[] f;
    private int g;

    public b() {
        this.e = a.f0a;
        this.f = a.b;
        this.g = 0;
    }

    public b(int i) {
        if (i == 0) {
            this.e = a.f0a;
            this.f = a.b;
        } else {
            a(i);
        }
        this.g = 0;
    }

    private int a(Object obj, int i) {
        int i2 = this.g;
        if (i2 == 0) {
            return -1;
        }
        int a2 = a(this.e, i2, i);
        if (a2 < 0 || obj.equals(this.f[a2 << 1])) {
            return a2;
        }
        int i3 = a2 + 1;
        while (i3 < i2 && this.e[i3] == i) {
            if (obj.equals(this.f[i3 << 1])) {
                return i3;
            }
            i3++;
        }
        for (int i4 = a2 - 1; i4 >= 0 && this.e[i4] == i; i4--) {
            if (obj.equals(this.f[i4 << 1])) {
                return i4;
            }
        }
        return i3 ^ (-1);
    }

    private static int a(int[] iArr, int i, int i2) {
        try {
            return a.a(iArr, i, i2);
        } catch (ArrayIndexOutOfBoundsException unused) {
            throw new ConcurrentModificationException();
        }
    }

    private void a(int i) {
        if (i != 8) {
            if (i == 4) {
                synchronized (b.class) {
                    if (f1a != null) {
                        Object[] objArr = f1a;
                        this.f = objArr;
                        f1a = (Object[]) objArr[0];
                        this.e = (int[]) objArr[1];
                        objArr[1] = null;
                        objArr[0] = null;
                        b--;
                    }
                }
                return;
            }
            this.e = new int[i];
            this.f = new Object[i << 1];
        }
        synchronized (b.class) {
            if (c != null) {
                Object[] objArr2 = c;
                this.f = objArr2;
                c = (Object[]) objArr2[0];
                this.e = (int[]) objArr2[1];
                objArr2[1] = null;
                objArr2[0] = null;
                d--;
                return;
            }
        }
        this.e = new int[i];
        this.f = new Object[i << 1];
    }

    private static void a(int[] iArr, Object[] objArr, int i) {
        if (iArr.length == 8) {
            synchronized (b.class) {
                if (d < 10) {
                    objArr[0] = c;
                    objArr[1] = iArr;
                    for (int i2 = (i << 1) - 1; i2 >= 2; i2--) {
                        objArr[i2] = null;
                    }
                    c = objArr;
                    d++;
                }
            }
            return;
        }
        if (iArr.length == 4) {
            synchronized (b.class) {
                if (b < 10) {
                    objArr[0] = f1a;
                    objArr[1] = iArr;
                    for (int i3 = (i << 1) - 1; i3 >= 2; i3--) {
                        objArr[i3] = null;
                    }
                    f1a = objArr;
                    b++;
                }
            }
        }
    }

    private int b() {
        int i = this.g;
        if (i == 0) {
            return -1;
        }
        int a2 = a(this.e, i, 0);
        if (a2 < 0 || this.f[a2 << 1] == null) {
            return a2;
        }
        int i2 = a2 + 1;
        while (i2 < i && this.e[i2] == 0) {
            if (this.f[i2 << 1] == null) {
                return i2;
            }
            i2++;
        }
        for (int i3 = a2 - 1; i3 >= 0 && this.e[i3] == 0; i3--) {
            if (this.f[i3 << 1] == null) {
                return i3;
            }
        }
        return i2 ^ (-1);
    }

    private int b(Object obj) {
        return obj == null ? b() : a(obj, obj.hashCode());
    }

    private Object b(int i) {
        return this.f[i << 1];
    }

    private Object c(int i) {
        return this.f[(i << 1) + 1];
    }

    public final Object a(Object obj) {
        int b2 = b(obj);
        if (b2 >= 0) {
            return this.f[(b2 << 1) + 1];
        }
        return null;
    }

    public final Object a(Object obj, Object obj2) {
        int i;
        int a2;
        int i2 = this.g;
        if (obj == null) {
            a2 = b();
            i = 0;
        } else {
            int hashCode = obj.hashCode();
            i = hashCode;
            a2 = a(obj, hashCode);
        }
        if (a2 >= 0) {
            int i3 = (a2 << 1) + 1;
            Object[] objArr = this.f;
            Object obj3 = objArr[i3];
            objArr[i3] = obj2;
            return obj3;
        }
        int i4 = a2 ^ (-1);
        if (i2 >= this.e.length) {
            int i5 = 4;
            if (i2 >= 8) {
                i5 = (i2 >> 1) + i2;
            } else if (i2 >= 4) {
                i5 = 8;
            }
            int[] iArr = this.e;
            Object[] objArr2 = this.f;
            a(i5);
            if (i2 != this.g) {
                throw new ConcurrentModificationException();
            }
            int[] iArr2 = this.e;
            if (iArr2.length > 0) {
                System.arraycopy(iArr, 0, iArr2, 0, iArr.length);
                System.arraycopy(objArr2, 0, this.f, 0, objArr2.length);
            }
            a(iArr, objArr2, i2);
        }
        if (i4 < i2) {
            int[] iArr3 = this.e;
            int i6 = i4 + 1;
            System.arraycopy(iArr3, i4, iArr3, i6, i2 - i4);
            Object[] objArr3 = this.f;
            System.arraycopy(objArr3, i4 << 1, objArr3, i6 << 1, (this.g - i4) << 1);
        }
        int i7 = this.g;
        if (i2 == i7) {
            int[] iArr4 = this.e;
            if (i4 < iArr4.length) {
                iArr4[i4] = i;
                Object[] objArr4 = this.f;
                int i8 = i4 << 1;
                objArr4[i8] = obj;
                objArr4[i8 + 1] = obj2;
                this.g = i7 + 1;
                return null;
            }
        }
        throw new ConcurrentModificationException();
    }

    public final boolean a() {
        return this.g <= 0;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof b) {
            b bVar = (b) obj;
            if (this.g != bVar.g) {
                return false;
            }
            for (int i = 0; i < this.g; i++) {
                Object b2 = b(i);
                Object c2 = c(i);
                Object a2 = bVar.a(b2);
                if (c2 == null) {
                    if (a2 == null) {
                        if (!(bVar.b(b2) >= 0)) {
                        }
                    }
                    return false;
                }
                if (!c2.equals(a2)) {
                    return false;
                }
            }
            return true;
        }
        if (obj instanceof Map) {
            Map map = (Map) obj;
            if (this.g != map.size()) {
                return false;
            }
            for (int i2 = 0; i2 < this.g; i2++) {
                Object b3 = b(i2);
                Object c3 = c(i2);
                Object obj2 = map.get(b3);
                if (c3 == null) {
                    if (obj2 != null || !map.containsKey(b3)) {
                        return false;
                    }
                } else if (!c3.equals(obj2)) {
                    return false;
                }
            }
            return true;
        }
        return false;
    }

    public int hashCode() {
        int[] iArr = this.e;
        Object[] objArr = this.f;
        int i = this.g;
        int i2 = 0;
        int i3 = 0;
        int i4 = 1;
        while (i2 < i) {
            Object obj = objArr[i4];
            i3 += (obj == null ? 0 : obj.hashCode()) ^ iArr[i2];
            i2++;
            i4 += 2;
        }
        return i3;
    }

    public String toString() {
        if (a()) {
            return "{}";
        }
        StringBuilder sb = new StringBuilder(this.g * 28);
        sb.append('{');
        for (int i = 0; i < this.g; i++) {
            if (i > 0) {
                sb.append(", ");
            }
            Object b2 = b(i);
            if (b2 != this) {
                sb.append(b2);
            } else {
                sb.append("(this Map)");
            }
            sb.append('=');
            Object c2 = c(i);
            if (c2 != this) {
                sb.append(c2);
            } else {
                sb.append("(this Map)");
            }
        }
        sb.append('}');
        return sb.toString();
    }
}

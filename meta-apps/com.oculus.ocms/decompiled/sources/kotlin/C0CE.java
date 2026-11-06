package kotlin;

import java.lang.annotation.Annotation;
import java.lang.reflect.Field;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.0CE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CE extends C0TD implements Comparable<C0CE> {
    public C03340an<C0CU> A00;
    public C03340an<C0CV> A01;
    public C03340an<C08B> A02;
    public C03340an<C08B> A03;
    public final AbstractC02480To A04;
    public final String A05;
    public final String A06;
    public final boolean A07;

    /* JADX WARN: Multi-variable type inference failed */
    public static C0TG A00(C0CE c0ce, C03340an[] c03340anArr, int i) {
        HashMap<Class<? extends Annotation>, Annotation> map;
        HashMap<Class<? extends Annotation>, Annotation> map2;
        C0TG c0tg = ((C0TH) c03340anArr[i].A01).A00;
        do {
            i++;
            if (i >= c03340anArr.length) {
                return c0tg;
            }
        } while (c03340anArr[i] == null);
        C0TG c0tgA00 = A00(c0ce, c03340anArr, i);
        if (c0tg == null || (map = c0tg.A00) == null || map.isEmpty()) {
            return c0tgA00;
        }
        if (c0tgA00 == null || (map2 = c0tgA00.A00) == null || map2.isEmpty()) {
            return c0tg;
        }
        HashMap mapA0e = AnonymousClass000.A0e();
        Iterator itA0f = AnonymousClass000.A0f(map2);
        while (itA0f.hasNext()) {
            Annotation annotation = (Annotation) itA0f.next();
            mapA0e.put(annotation.annotationType(), annotation);
        }
        Iterator itA0f2 = AnonymousClass000.A0f(c0tg.A00);
        while (itA0f2.hasNext()) {
            Annotation annotation2 = (Annotation) itA0f2.next();
            mapA0e.put(annotation2.annotationType(), annotation2);
        }
        return new C0TG(mapA0e);
    }

    public static C03340an A01(C03340an c03340an, C03340an c03340an2, C0CE c0ce) {
        while (c03340an != null) {
            String str = c03340an.A02;
            if (str != null && !str.equals(c0ce.A06)) {
                if (c03340an2 == null) {
                    c03340an2 = c03340an;
                } else {
                    String str2 = c03340an2.A02;
                    if (!str.equals(str2)) {
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("Conflicting property name definitions: '");
                        sbA0Y.append(str2);
                        sbA0Y.append("' (for ");
                        sbA0Y.append(c03340an2.A01);
                        sbA0Y.append(") vs '");
                        sbA0Y.append(c03340an.A02);
                        sbA0Y.append("' (for ");
                        sbA0Y.append(c03340an.A01);
                        throw AnonymousClass000.A0H(AnonymousClass000.A0Q(")", sbA0Y));
                    }
                }
            }
            c03340an = c03340an.A00;
        }
        return c03340an2;
    }

    private final <T> T A02(InterfaceC03750hb<T> interfaceC03750hb) {
        C03340an<C08B> c03340an;
        T tA70 = null;
        if (this.A04 == null) {
            return null;
        }
        if (this.A07) {
            c03340an = this.A02;
        } else {
            C03340an<C0CU> c03340an2 = this.A00;
            if (c03340an2 != null && (tA70 = interfaceC03750hb.A70(c03340an2.A01)) != null) {
                return tA70;
            }
            c03340an = this.A03;
        }
        if (c03340an != null && (tA70 = interfaceC03750hb.A70(c03340an.A01)) != null) {
            return tA70;
        }
        C03340an<C0CV> c03340an3 = this.A01;
        return c03340an3 != null ? interfaceC03750hb.A70(c03340an3.A01) : tA70;
    }

    public static <T> boolean A03(C03340an<T> c03340an) {
        while (c03340an != null) {
            if (c03340an.A02 != null && c03340an.A02.length() > 0) {
                return true;
            }
            c03340an = c03340an.A00;
        }
        return false;
    }

    @Override // kotlin.C0TD
    public final AnonymousClass032 A04() {
        return (AnonymousClass032) A02(new InterfaceC03750hb<AnonymousClass032>() { // from class: X.0TB
            @Override // kotlin.InterfaceC03750hb
            public final /* bridge */ /* synthetic */ AnonymousClass032 A70(C0TH c0th) {
                return this.A00.A04.A04(c0th);
            }
        });
    }

    @Override // kotlin.C0TD
    public final C07S A05() {
        C08B c08bA08;
        if (this.A07) {
            c08bA08 = A07();
        } else {
            if (A09() != null) {
                return null;
            }
            c08bA08 = A08();
        }
        if (c08bA08 != null) {
            return null;
        }
        A06();
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0TD
    public final C0CV A06() {
        C03340an<C0CV> c03340an = this.A01;
        if (c03340an == null) {
            return null;
        }
        C0CV c0cv = c03340an.A01;
        for (C03340an c03340an2 = c03340an.A00; c03340an2 != null; c03340an2 = c03340an2.A00) {
            C0CV c0cv2 = (C0CV) c03340an2.A01;
            Class<?> declaringClass = c0cv.A00.getDeclaringClass();
            Class<?> declaringClass2 = c0cv2.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c0cv = c0cv2;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            String str = this.A06;
            Field field = c0cv.A00;
            String strA0C = AnonymousClass008.A0C(field.getDeclaringClass().getName(), "#", field.getName());
            Field field2 = c0cv2.A00;
            throw AnonymousClass000.A0G(AnonymousClass008.A0G("Multiple fields representing property \"", str, "\": ", strA0C, " vs ", AnonymousClass008.A0C(field2.getDeclaringClass().getName(), "#", field2.getName())));
        }
        return c0cv;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0TD
    public final C08B A07() {
        C03340an<C08B> c03340an = this.A02;
        if (c03340an == null) {
            return null;
        }
        C08B c08b = c03340an.A01;
        for (C03340an c03340an2 = c03340an.A00; c03340an2 != null; c03340an2 = c03340an2.A00) {
            C08B c08b2 = (C08B) c03340an2.A01;
            Class<?> declaringClass = c08b.A00.getDeclaringClass();
            Class<?> declaringClass2 = c08b2.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c08b = c08b2;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A0G(AnonymousClass008.A0G("Conflicting getter definitions for property \"", this.A06, "\": ", c08b.A0T(), " vs ", c08b2.A0T()));
        }
        return c08b;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0TD
    public final C08B A08() {
        C03340an<C08B> c03340an = this.A03;
        if (c03340an == null) {
            return null;
        }
        C08B c08b = c03340an.A01;
        for (C03340an c03340an2 = c03340an.A00; c03340an2 != null; c03340an2 = c03340an2.A00) {
            C08B c08b2 = (C08B) c03340an2.A01;
            Class<?> declaringClass = c08b.A00.getDeclaringClass();
            Class<?> declaringClass2 = c08b2.A00.getDeclaringClass();
            if (declaringClass != declaringClass2) {
                if (declaringClass.isAssignableFrom(declaringClass2)) {
                    c08b = c08b2;
                } else if (declaringClass2.isAssignableFrom(declaringClass)) {
                }
            }
            throw AnonymousClass000.A0G(AnonymousClass008.A0G("Conflicting setter definitions for property \"", this.A06, "\": ", c08b.A0T(), " vs ", c08b2.A0T()));
        }
        return c08b;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0TD
    public final C0CU A09() {
        C03340an c03340an = this.A00;
        if (c03340an == null) {
            return null;
        }
        do {
            C0CU c0cu = (C0CU) c03340an.A01;
            if (c0cu._owner instanceof C08C) {
                return c0cu;
            }
            c03340an = c03340an.A00;
        } while (c03340an != null);
        return (C0CU) c03340an.A01;
    }

    @Override // kotlin.C0TD
    public final boolean A0B() {
        Boolean bool = (Boolean) A02(new InterfaceC03750hb<Boolean>() { // from class: X.0TA
            @Override // kotlin.InterfaceC03750hb
            public final /* bridge */ /* synthetic */ Boolean A70(C0TH c0th) {
                return this.A00.A04.A0H(c0th);
            }
        });
        return bool != null && bool.booleanValue();
    }

    @Override // kotlin.C0TD
    public final boolean A0C() {
        return AnonymousClass000.A1I(this.A00);
    }

    @Override // kotlin.C0TD
    public final boolean A0D() {
        return AnonymousClass000.A1I(this.A01);
    }

    @Override // kotlin.C0TD
    public final boolean A0E() {
        return AnonymousClass000.A1I(this.A02);
    }

    @Override // kotlin.C0TD
    public final boolean A0F() {
        return AnonymousClass000.A1I(this.A03);
    }

    @Override // kotlin.C0TD
    public final Class<?>[] A0G() {
        return (Class[]) A02(new InterfaceC03750hb<Class<?>[]>() { // from class: X.0TC
            @Override // kotlin.InterfaceC03750hb
            public final /* bridge */ /* synthetic */ Class<?>[] A70(C0TH c0th) {
                return this.A00.A04.A0g(c0th);
            }
        });
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C0CE c0ce) {
        C0CE c0ce2 = c0ce;
        C03340an<C0CU> c03340an = this.A00;
        C03340an<C0CU> c03340an2 = c0ce2.A00;
        if (c03340an != null) {
            if (c03340an2 == null) {
                return -1;
            }
        } else if (c03340an2 != null) {
            return 1;
        }
        return this.A06.compareTo(c0ce2.A06);
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[Property '");
        sbA0Y.append(this.A06);
        sbA0Y.append("'; ctors: ");
        sbA0Y.append(this.A00);
        sbA0Y.append(", field(s): ");
        sbA0Y.append(this.A01);
        sbA0Y.append(", getter(s): ");
        sbA0Y.append(this.A02);
        sbA0Y.append(", setter(s): ");
        sbA0Y.append(this.A03);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    public C0CE(C0CE c0ce, String str) {
        this.A05 = c0ce.A05;
        this.A06 = str;
        this.A04 = c0ce.A04;
        this.A01 = c0ce.A01;
        this.A00 = c0ce.A00;
        this.A02 = c0ce.A02;
        this.A03 = c0ce.A03;
        this.A07 = c0ce.A07;
    }

    @Override // kotlin.C0TD
    public final String A0A() {
        return this.A06;
    }

    public C0CE(AbstractC02480To abstractC02480To, String str) {
        this.A05 = str;
        this.A06 = str;
        this.A04 = abstractC02480To;
        this.A07 = false;
    }
}

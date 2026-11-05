package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.RestrictTo;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0H9, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0H9 {
    public final C06060l4<String, Method> A00;
    public final C06060l4<String, Method> A01;
    public final C06060l4<String, Class> A02;

    public abstract C0H9 A03();

    public final <T extends C0HC> T A04() throws Throwable {
        String string = ((C07730p6) this).A03.readString();
        if (string == null) {
            return null;
        }
        C0H9 c0h9A03 = A03();
        try {
            C06060l4<String, Method> c06060l4 = this.A00;
            Method declaredMethod = c06060l4.get(string);
            if (declaredMethod == null) {
                System.currentTimeMillis();
                declaredMethod = Class.forName(string, true, C0H9.class.getClassLoader()).getDeclaredMethod("read", C0H9.class);
                c06060l4.put(string, declaredMethod);
            }
            return (T) declaredMethod.invoke(null, AnonymousClass000.A1a(c0h9A03));
        } catch (ClassNotFoundException e) {
            throw AnonymousClass000.A0O("VersionedParcel encountered ClassNotFoundException", e);
        } catch (IllegalAccessException e2) {
            throw AnonymousClass000.A0O("VersionedParcel encountered IllegalAccessException", e2);
        } catch (NoSuchMethodException e3) {
            throw AnonymousClass000.A0O("VersionedParcel encountered NoSuchMethodException", e3);
        } catch (InvocationTargetException e4) {
            if (e4.getCause() instanceof RuntimeException) {
                throw e4.getCause();
            }
            throw AnonymousClass000.A0O("VersionedParcel encountered InvocationTargetException", e4);
        }
    }

    public abstract void A05(int i);

    public abstract boolean A09(int i);

    private Class A00(Class<? extends C0HC> cls) throws ClassNotFoundException {
        C06060l4<String, Class> c06060l4 = this.A02;
        String name = cls.getName();
        Class cls2 = c06060l4.get(name);
        if (cls2 != null) {
            return cls2;
        }
        String name2 = cls.getPackage().getName();
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        objArrA1Z[0] = name2;
        objArrA1Z[1] = cls.getSimpleName();
        Class<?> cls3 = Class.forName(String.format("%s.%sParcelizer", objArrA1Z), false, cls.getClassLoader());
        c06060l4.put(name, cls3);
        return cls3;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A08(C0HC c0hc) throws Throwable {
        if (c0hc == null) {
            ((C07730p6) this).A03.writeString(null);
            return;
        }
        try {
            Class<?> cls = c0hc.getClass();
            ((C07730p6) this).A03.writeString(A00(cls).getName());
            C0H9 c0h9A03 = A03();
            try {
                C06060l4<String, Method> c06060l4 = this.A01;
                String name = cls.getName();
                Method declaredMethod = c06060l4.get(name);
                if (declaredMethod == null) {
                    Class clsA00 = A00(cls);
                    System.currentTimeMillis();
                    declaredMethod = clsA00.getDeclaredMethod("write", cls, C0H9.class);
                    c06060l4.put(name, declaredMethod);
                }
                Object[] objArrA1Z = AnonymousClass000.A1Z();
                AnonymousClass000.A1I(objArrA1Z, c0hc, c0h9A03);
                declaredMethod.invoke(null, objArrA1Z);
                C07730p6 c07730p6 = (C07730p6) c0h9A03;
                int i = c07730p6.A00;
                if (i >= 0) {
                    int i2 = c07730p6.A04.get(i);
                    Parcel parcel = c07730p6.A03;
                    int iDataPosition = parcel.dataPosition();
                    parcel.setDataPosition(i2);
                    parcel.writeInt(iDataPosition - i2);
                    parcel.setDataPosition(iDataPosition);
                }
            } catch (ClassNotFoundException e) {
                throw AnonymousClass000.A0O("VersionedParcel encountered ClassNotFoundException", e);
            } catch (IllegalAccessException e2) {
                throw AnonymousClass000.A0O("VersionedParcel encountered IllegalAccessException", e2);
            } catch (NoSuchMethodException e3) {
                throw AnonymousClass000.A0O("VersionedParcel encountered NoSuchMethodException", e3);
            } catch (InvocationTargetException e4) {
                if (!(e4.getCause() instanceof RuntimeException)) {
                    throw AnonymousClass000.A0O("VersionedParcel encountered InvocationTargetException", e4);
                }
                throw e4.getCause();
            }
        } catch (ClassNotFoundException e5) {
            throw AnonymousClass000.A0O(AnonymousClass000.A0U(" does not have a Parcelizer", AnonymousClass000.A0e(AnonymousClass000.A0P(c0hc))), e5);
        }
    }

    public C0H9(C06060l4<String, Method> c06060l4, C06060l4<String, Method> c06060l42, C06060l4<String, Class> c06060l43) {
        this.A00 = c06060l4;
        this.A01 = c06060l42;
        this.A02 = c06060l43;
    }

    public final int A01(int i, int i2) {
        return A09(i2) ? ((C07730p6) this).A03.readInt() : i;
    }

    public final <T extends Parcelable> T A02(T t, int i) {
        if (!A09(i)) {
            return t;
        }
        C07730p6 c07730p6 = (C07730p6) this;
        return (T) c07730p6.A03.readParcelable(c07730p6.getClass().getClassLoader());
    }

    public final void A06(int i, int i2) {
        A05(i2);
        ((C07730p6) this).A03.writeInt(i);
    }

    public final void A07(Parcelable parcelable, int i) {
        A05(i);
        ((C07730p6) this).A03.writeParcelable(parcelable, 0);
    }
}

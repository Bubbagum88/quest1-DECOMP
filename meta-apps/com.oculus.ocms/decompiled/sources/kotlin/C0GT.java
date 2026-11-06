package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.RestrictTo;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0GT, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0GT {
    public final C0WS<String, Method> A00;
    public final C0WS<String, Method> A01;
    public final C0WS<String, Class> A02;

    public abstract C0GT A03();

    public final <T extends C0GW> T A04() throws Throwable {
        String string = ((C0VE) this).A03.readString();
        if (string == null) {
            return null;
        }
        C0GT c0gtA03 = A03();
        try {
            C0WS<String, Method> c0ws = this.A00;
            Method declaredMethod = c0ws.get(string);
            if (declaredMethod == null) {
                System.currentTimeMillis();
                declaredMethod = Class.forName(string, true, C0GT.class.getClassLoader()).getDeclaredMethod("read", C0GT.class);
                c0ws.put(string, declaredMethod);
            }
            return (T) declaredMethod.invoke(null, AnonymousClass000.A1M(c0gtA03));
        } catch (ClassNotFoundException e) {
            throw new RuntimeException("VersionedParcel encountered ClassNotFoundException", e);
        } catch (IllegalAccessException e2) {
            throw new RuntimeException("VersionedParcel encountered IllegalAccessException", e2);
        } catch (NoSuchMethodException e3) {
            throw new RuntimeException("VersionedParcel encountered NoSuchMethodException", e3);
        } catch (InvocationTargetException e4) {
            if (e4.getCause() instanceof RuntimeException) {
                throw e4.getCause();
            }
            throw new RuntimeException("VersionedParcel encountered InvocationTargetException", e4);
        }
    }

    public abstract void A05(int i);

    public abstract boolean A09(int i);

    private Class A00(Class<? extends C0GW> cls) throws ClassNotFoundException {
        C0WS<String, Class> c0ws = this.A02;
        String name = cls.getName();
        Class cls2 = c0ws.get(name);
        if (cls2 != null) {
            return cls2;
        }
        Class<?> cls3 = Class.forName(String.format("%s.%sParcelizer", cls.getPackage().getName(), cls.getSimpleName()), false, cls.getClassLoader());
        c0ws.put(name, cls3);
        return cls3;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A08(C0GW c0gw) throws Throwable {
        if (c0gw == null) {
            ((C0VE) this).A03.writeString(null);
            return;
        }
        try {
            Class<?> cls = c0gw.getClass();
            ((C0VE) this).A03.writeString(A00(cls).getName());
            C0GT c0gtA03 = A03();
            try {
                C0WS<String, Method> c0ws = this.A01;
                String name = cls.getName();
                Method declaredMethod = c0ws.get(name);
                if (declaredMethod == null) {
                    Class clsA00 = A00(cls);
                    System.currentTimeMillis();
                    declaredMethod = clsA00.getDeclaredMethod("write", cls, C0GT.class);
                    c0ws.put(name, declaredMethod);
                }
                Object[] objArr = new Object[2];
                AnonymousClass000.A18(objArr, c0gw, c0gtA03);
                declaredMethod.invoke(null, objArr);
                C0VE c0ve = (C0VE) c0gtA03;
                int i = c0ve.A00;
                if (i >= 0) {
                    int i2 = c0ve.A04.get(i);
                    Parcel parcel = c0ve.A03;
                    int iDataPosition = parcel.dataPosition();
                    parcel.setDataPosition(i2);
                    parcel.writeInt(iDataPosition - i2);
                    parcel.setDataPosition(iDataPosition);
                }
            } catch (ClassNotFoundException e) {
                throw new RuntimeException("VersionedParcel encountered ClassNotFoundException", e);
            } catch (IllegalAccessException e2) {
                throw new RuntimeException("VersionedParcel encountered IllegalAccessException", e2);
            } catch (NoSuchMethodException e3) {
                throw new RuntimeException("VersionedParcel encountered NoSuchMethodException", e3);
            } catch (InvocationTargetException e4) {
                if (!(e4.getCause() instanceof RuntimeException)) {
                    throw new RuntimeException("VersionedParcel encountered InvocationTargetException", e4);
                }
                throw e4.getCause();
            }
        } catch (ClassNotFoundException e5) {
            throw new RuntimeException(AnonymousClass000.A0Q(" does not have a Parcelizer", AnonymousClass000.A0X(AnonymousClass000.A0L(c0gw))), e5);
        }
    }

    public C0GT(C0WS<String, Method> c0ws, C0WS<String, Method> c0ws2, C0WS<String, Class> c0ws3) {
        this.A00 = c0ws;
        this.A01 = c0ws2;
        this.A02 = c0ws3;
    }

    public final int A01(int i, int i2) {
        return A09(i2) ? ((C0VE) this).A03.readInt() : i;
    }

    public final <T extends Parcelable> T A02(T t, int i) {
        if (!A09(i)) {
            return t;
        }
        C0VE c0ve = (C0VE) this;
        return (T) c0ve.A03.readParcelable(c0ve.getClass().getClassLoader());
    }

    public final void A06(int i, int i2) {
        A05(i2);
        ((C0VE) this).A03.writeInt(i);
    }

    public final void A07(Parcelable parcelable, int i) {
        A05(i);
        ((C0VE) this).A03.writeParcelable(parcelable, 0);
    }
}

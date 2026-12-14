package X;

import android.os.Parcel;
import android.os.Parcelable;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0DW, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0DW {
    public final C0Oi A00;
    public final C0Oi A01;
    public final C0Oi A02;

    public abstract C0DW A03();

    public final C0DZ A04() {
        String readString = ((C02540Px) this).A03.readString();
        if (readString == null) {
            return null;
        }
        C0DW A03 = A03();
        try {
            C0Oi c0Oi = this.A00;
            Method method = (Method) c0Oi.get(readString);
            if (method == null) {
                System.currentTimeMillis();
                method = Class.forName(readString, true, C0DW.class.getClassLoader()).getDeclaredMethod("read", C0DW.class);
                c0Oi.put(readString, method);
            }
            return (C0DZ) method.invoke(null, A03);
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

    private Class A00(Class cls) {
        C0Oi c0Oi = this.A02;
        String name = cls.getName();
        Class cls2 = (Class) c0Oi.get(name);
        if (cls2 != null) {
            return cls2;
        }
        Class<?> cls3 = Class.forName(String.format("%s.%sParcelizer", cls.getPackage().getName(), cls.getSimpleName()), false, cls.getClassLoader());
        c0Oi.put(name, cls3);
        return cls3;
    }

    public final void A08(C0DZ c0dz) {
        if (c0dz == null) {
            ((C02540Px) this).A03.writeString(null);
            return;
        }
        try {
            Class<?> cls = c0dz.getClass();
            ((C02540Px) this).A03.writeString(A00(cls).getName());
            C0DW A03 = A03();
            try {
                C0Oi c0Oi = this.A01;
                String name = cls.getName();
                Method method = (Method) c0Oi.get(name);
                if (method == null) {
                    Class A00 = A00(cls);
                    System.currentTimeMillis();
                    method = A00.getDeclaredMethod("write", cls, C0DW.class);
                    c0Oi.put(name, method);
                }
                method.invoke(null, c0dz, A03);
                C02540Px c02540Px = (C02540Px) A03;
                int i = c02540Px.A00;
                if (i >= 0) {
                    int i2 = c02540Px.A04.get(i);
                    Parcel parcel = c02540Px.A03;
                    int dataPosition = parcel.dataPosition();
                    parcel.setDataPosition(i2);
                    parcel.writeInt(dataPosition - i2);
                    parcel.setDataPosition(dataPosition);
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
            throw new RuntimeException(AnonymousClass000.A0G(" does not have a Parcelizer", AnonymousClass000.A0N(c0dz.getClass().getSimpleName())), e5);
        }
    }

    public C0DW(C0Oi c0Oi, C0Oi c0Oi2, C0Oi c0Oi3) {
        this.A00 = c0Oi;
        this.A01 = c0Oi2;
        this.A02 = c0Oi3;
    }

    public final int A01(int i, int i2) {
        return A09(i2) ? ((C02540Px) this).A03.readInt() : i;
    }

    public final Parcelable A02(Parcelable parcelable, int i) {
        if (!A09(i)) {
            return parcelable;
        }
        C02540Px c02540Px = (C02540Px) this;
        return c02540Px.A03.readParcelable(c02540Px.getClass().getClassLoader());
    }

    public final void A06(int i, int i2) {
        A05(i2);
        ((C02540Px) this).A03.writeInt(i);
    }

    public final void A07(Parcelable parcelable, int i) {
        A05(i);
        ((C02540Px) this).A03.writeParcelable(parcelable, 0);
    }
}

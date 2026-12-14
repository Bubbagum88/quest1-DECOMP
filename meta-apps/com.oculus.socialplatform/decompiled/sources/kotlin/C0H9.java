package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.RestrictTo;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0H9, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0H9 {
    public final C0wx<String, Method> A00;
    public final C0wx<String, Method> A01;
    public final C0wx<String, Class> A02;

    public abstract C0H9 A03();

    public final <T extends C0HC> T A04() {
        String readString = ((C06330us) this).A03.readString();
        if (readString == null) {
            return null;
        }
        C0H9 A03 = A03();
        try {
            C0wx<String, Method> c0wx = this.A00;
            Method method = c0wx.get(readString);
            if (method == null) {
                System.currentTimeMillis();
                method = Class.forName(readString, true, C0H9.class.getClassLoader()).getDeclaredMethod("read", C0H9.class);
                c0wx.put(readString, method);
            }
            return (T) AnonymousClass001.A0P(A03, null, method);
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

    private Class A00(Class<? extends C0HC> cls) throws ClassNotFoundException {
        C0wx<String, Class> c0wx = this.A02;
        String name = cls.getName();
        Class cls2 = c0wx.get(name);
        if (cls2 != null) {
            return cls2;
        }
        Class<?> cls3 = Class.forName(String.format("%s.%sParcelizer", cls.getPackage().getName(), cls.getSimpleName()), false, cls.getClassLoader());
        c0wx.put(name, cls3);
        return cls3;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A08(C0HC c0hc) {
        if (c0hc == null) {
            ((C06330us) this).A03.writeString(null);
            return;
        }
        try {
            Class<?> cls = c0hc.getClass();
            ((C06330us) this).A03.writeString(A00(cls).getName());
            C0H9 A03 = A03();
            try {
                C0wx<String, Method> c0wx = this.A01;
                String name = cls.getName();
                Method method = c0wx.get(name);
                if (method == null) {
                    Class A00 = A00(cls);
                    System.currentTimeMillis();
                    method = A00.getDeclaredMethod("write", cls, C0H9.class);
                    c0wx.put(name, method);
                }
                method.invoke(null, c0hc, A03);
                C06330us c06330us = (C06330us) A03;
                int i = c06330us.A00;
                if (i >= 0) {
                    int i2 = c06330us.A04.get(i);
                    Parcel parcel = c06330us.A03;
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
            throw new RuntimeException(AnonymousClass001.A0Z(" does not have a Parcelizer", AnonymousClass001.A0i(AnonymousClass001.A0T(c0hc))), e5);
        }
    }

    public C0H9(C0wx<String, Method> c0wx, C0wx<String, Method> c0wx2, C0wx<String, Class> c0wx3) {
        this.A00 = c0wx;
        this.A01 = c0wx2;
        this.A02 = c0wx3;
    }

    public final int A01(int i, int i2) {
        return A09(i2) ? ((C06330us) this).A03.readInt() : i;
    }

    public final <T extends Parcelable> T A02(T t, int i) {
        if (!A09(i)) {
            return t;
        }
        C06330us c06330us = (C06330us) this;
        return (T) c06330us.A03.readParcelable(c06330us.getClass().getClassLoader());
    }

    public final void A06(int i, int i2) {
        A05(i2);
        ((C06330us) this).A03.writeInt(i);
    }

    public final void A07(Parcelable parcelable, int i) {
        A05(i);
        ((C06330us) this).A03.writeParcelable(parcelable, 0);
    }
}

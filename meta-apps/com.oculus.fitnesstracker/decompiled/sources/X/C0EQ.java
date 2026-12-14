package X;

import android.os.Parcel;
import android.os.Parcelable;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0EQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0EQ {
    public final C0TT A00;
    public final C0TT A01;
    public final C0TT A02;

    public abstract C0EQ A03();

    public final C0ES A04() {
        String readString = ((C0Rx) this).A03.readString();
        if (readString == null) {
            return null;
        }
        C0EQ A03 = A03();
        try {
            C0TT c0tt = this.A00;
            Method method = (Method) c0tt.get(readString);
            if (method == null) {
                System.currentTimeMillis();
                method = Class.forName(readString, true, C0EQ.class.getClassLoader()).getDeclaredMethod("read", C0EQ.class);
                c0tt.put(readString, method);
            }
            return (C0ES) method.invoke(null, A03);
        } catch (ClassNotFoundException e) {
            throw AnonymousClass001.A0J("VersionedParcel encountered ClassNotFoundException", e);
        } catch (IllegalAccessException e2) {
            throw AnonymousClass001.A0J("VersionedParcel encountered IllegalAccessException", e2);
        } catch (NoSuchMethodException e3) {
            throw AnonymousClass001.A0J("VersionedParcel encountered NoSuchMethodException", e3);
        } catch (InvocationTargetException e4) {
            if (e4.getCause() instanceof RuntimeException) {
                throw e4.getCause();
            }
            throw AnonymousClass001.A0J("VersionedParcel encountered InvocationTargetException", e4);
        }
    }

    public abstract void A05(int i);

    public abstract boolean A09(int i);

    private Class A00(Class cls) {
        C0TT c0tt = this.A02;
        String name = cls.getName();
        Class cls2 = (Class) c0tt.get(name);
        if (cls2 != null) {
            return cls2;
        }
        Class<?> cls3 = Class.forName(String.format("%s.%sParcelizer", cls.getPackage().getName(), cls.getSimpleName()), false, cls.getClassLoader());
        c0tt.put(name, cls3);
        return cls3;
    }

    public final void A08(C0ES c0es) {
        if (c0es == null) {
            ((C0Rx) this).A03.writeString(null);
            return;
        }
        try {
            Class<?> cls = c0es.getClass();
            ((C0Rx) this).A03.writeString(A00(cls).getName());
            C0EQ A03 = A03();
            try {
                C0TT c0tt = this.A01;
                String name = cls.getName();
                Method method = (Method) c0tt.get(name);
                if (method == null) {
                    Class A00 = A00(cls);
                    System.currentTimeMillis();
                    method = A00.getDeclaredMethod("write", cls, C0EQ.class);
                    c0tt.put(name, method);
                }
                method.invoke(null, c0es, A03);
                C0Rx c0Rx = (C0Rx) A03;
                int i = c0Rx.A00;
                if (i >= 0) {
                    int i2 = c0Rx.A04.get(i);
                    Parcel parcel = c0Rx.A03;
                    int dataPosition = parcel.dataPosition();
                    parcel.setDataPosition(i2);
                    parcel.writeInt(dataPosition - i2);
                    parcel.setDataPosition(dataPosition);
                }
            } catch (ClassNotFoundException e) {
                throw AnonymousClass001.A0J("VersionedParcel encountered ClassNotFoundException", e);
            } catch (IllegalAccessException e2) {
                throw AnonymousClass001.A0J("VersionedParcel encountered IllegalAccessException", e2);
            } catch (NoSuchMethodException e3) {
                throw AnonymousClass001.A0J("VersionedParcel encountered NoSuchMethodException", e3);
            } catch (InvocationTargetException e4) {
                if (!(e4.getCause() instanceof RuntimeException)) {
                    throw AnonymousClass001.A0J("VersionedParcel encountered InvocationTargetException", e4);
                }
                throw e4.getCause();
            }
        } catch (ClassNotFoundException e5) {
            throw AnonymousClass001.A0J(AnonymousClass000.A0P(" does not have a Parcelizer", AnonymousClass000.A0g(AnonymousClass000.A0J(c0es))), e5);
        }
    }

    public C0EQ(C0TT c0tt, C0TT c0tt2, C0TT c0tt3) {
        this.A00 = c0tt;
        this.A01 = c0tt2;
        this.A02 = c0tt3;
    }

    public final int A01(int i, int i2) {
        return A09(i2) ? ((C0Rx) this).A03.readInt() : i;
    }

    public final Parcelable A02(Parcelable parcelable, int i) {
        if (!A09(i)) {
            return parcelable;
        }
        C0Rx c0Rx = (C0Rx) this;
        return c0Rx.A03.readParcelable(c0Rx.getClass().getClassLoader());
    }

    public final void A06(int i, int i2) {
        A05(i2);
        ((C0Rx) this).A03.writeInt(i);
    }

    public final void A07(Parcelable parcelable, int i) {
        A05(i);
        ((C0Rx) this).A03.writeParcelable(parcelable, 0);
    }
}

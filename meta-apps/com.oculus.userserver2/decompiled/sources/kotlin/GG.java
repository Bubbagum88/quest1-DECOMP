package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.RestrictTo;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
/* loaded from: classes.dex */
public abstract class GG {
    public final C0106Lr<String, Method> A00;
    public final C0106Lr<String, Method> A01;
    public final C0106Lr<String, Class> A02;

    public abstract GG A03();

    public final <T extends GI> T A04() {
        String readString = ((K5) this).A03.readString();
        if (readString == null) {
            return null;
        }
        GG A03 = A03();
        try {
            C0106Lr<String, Method> c0106Lr = this.A00;
            Method method = c0106Lr.get(readString);
            if (method == null) {
                System.currentTimeMillis();
                method = Class.forName(readString, true, GG.class.getClassLoader()).getDeclaredMethod("read", GG.class);
                c0106Lr.put(readString, method);
            }
            return (T) method.invoke(null, A03);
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

    private Class A00(Class<? extends GI> cls) throws ClassNotFoundException {
        C0106Lr<String, Class> c0106Lr = this.A02;
        String name = cls.getName();
        Class cls2 = c0106Lr.get(name);
        if (cls2 != null) {
            return cls2;
        }
        Class<?> cls3 = Class.forName(String.format("%s.%sParcelizer", cls.getPackage().getName(), cls.getSimpleName()), false, cls.getClassLoader());
        c0106Lr.put(name, cls3);
        return cls3;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A08(GI gi) {
        if (gi == null) {
            ((K5) this).A03.writeString(null);
            return;
        }
        try {
            Class<?> cls = gi.getClass();
            ((K5) this).A03.writeString(A00(cls).getName());
            GG A03 = A03();
            try {
                C0106Lr<String, Method> c0106Lr = this.A01;
                String name = cls.getName();
                Method method = c0106Lr.get(name);
                if (method == null) {
                    Class A00 = A00(cls);
                    System.currentTimeMillis();
                    method = A00.getDeclaredMethod("write", cls, GG.class);
                    c0106Lr.put(name, method);
                }
                method.invoke(null, gi, A03);
                K5 k5 = (K5) A03;
                int i = k5.A00;
                if (i >= 0) {
                    int i2 = k5.A04.get(i);
                    Parcel parcel = k5.A03;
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
            throw new RuntimeException(AnonymousClass00.A0G(" does not have a Parcelizer", AnonymousClass00.A0M(AnonymousClass00.A0D(gi))), e5);
        }
    }

    public GG(C0106Lr<String, Method> c0106Lr, C0106Lr<String, Method> c0106Lr2, C0106Lr<String, Class> c0106Lr3) {
        this.A00 = c0106Lr;
        this.A01 = c0106Lr2;
        this.A02 = c0106Lr3;
    }

    public final int A01(int i, int i2) {
        return A09(i2) ? ((K5) this).A03.readInt() : i;
    }

    public final <T extends Parcelable> T A02(T t, int i) {
        if (!A09(i)) {
            return t;
        }
        K5 k5 = (K5) this;
        return (T) k5.A03.readParcelable(k5.getClass().getClassLoader());
    }

    public final void A06(int i, int i2) {
        A05(i2);
        ((K5) this).A03.writeInt(i);
    }

    public final void A07(Parcelable parcelable, int i) {
        A05(i);
        ((K5) this).A03.writeParcelable(parcelable, 0);
    }
}

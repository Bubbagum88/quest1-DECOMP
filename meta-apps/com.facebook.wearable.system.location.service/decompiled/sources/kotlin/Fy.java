package kotlin;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.RestrictTo;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@RestrictTo({C2e.LIBRARY_GROUP_PREFIX})
/* loaded from: classes.dex */
public abstract class Fy {
    public final BY<String, Method> A00;
    public final BY<String, Method> A01;
    public final BY<String, Class> A02;

    public abstract Fy A03();

    public final <T extends G1> T A04() {
        String readString = ((BQ) this).A03.readString();
        if (readString == null) {
            return null;
        }
        Fy A03 = A03();
        try {
            BY<String, Method> by = this.A00;
            Method method = by.get(readString);
            if (method == null) {
                System.currentTimeMillis();
                method = Class.forName(readString, true, Fy.class.getClassLoader()).getDeclaredMethod("read", Fy.class);
                by.put(readString, method);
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

    private Class A00(Class<? extends G1> cls) throws ClassNotFoundException {
        BY<String, Class> by = this.A02;
        String name = cls.getName();
        Class cls2 = by.get(name);
        if (cls2 != null) {
            return cls2;
        }
        Class<?> cls3 = Class.forName(String.format("%s.%sParcelizer", cls.getPackage().getName(), cls.getSimpleName()), false, cls.getClassLoader());
        by.put(name, cls3);
        return cls3;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A08(G1 g1) {
        if (g1 == null) {
            ((BQ) this).A03.writeString(null);
            return;
        }
        try {
            Class<?> cls = g1.getClass();
            ((BQ) this).A03.writeString(A00(cls).getName());
            Fy A03 = A03();
            try {
                BY<String, Method> by = this.A01;
                String name = cls.getName();
                Method method = by.get(name);
                if (method == null) {
                    Class A00 = A00(cls);
                    System.currentTimeMillis();
                    method = A00.getDeclaredMethod("write", cls, Fy.class);
                    by.put(name, method);
                }
                method.invoke(null, g1, A03);
                BQ bq = (BQ) A03;
                int i = bq.A00;
                if (i >= 0) {
                    int i2 = bq.A04.get(i);
                    Parcel parcel = bq.A03;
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
            throw new RuntimeException(AnonymousClass00.A08(" does not have a Parcelizer", AnonymousClass00.A0B(g1.getClass().getSimpleName())), e5);
        }
    }

    public Fy(BY<String, Method> by, BY<String, Method> by2, BY<String, Class> by3) {
        this.A00 = by;
        this.A01 = by2;
        this.A02 = by3;
    }

    public final int A01(int i, int i2) {
        return A09(i2) ? ((BQ) this).A03.readInt() : i;
    }

    public final <T extends Parcelable> T A02(T t, int i) {
        if (!A09(i)) {
            return t;
        }
        BQ bq = (BQ) this;
        return (T) bq.A03.readParcelable(bq.getClass().getClassLoader());
    }

    public final void A06(int i, int i2) {
        A05(i2);
        ((BQ) this).A03.writeInt(i);
    }

    public final void A07(Parcelable parcelable, int i) {
        A05(i);
        ((BQ) this).A03.writeParcelable(parcelable, 0);
    }
}

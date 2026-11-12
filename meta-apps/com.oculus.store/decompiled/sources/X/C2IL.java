package X;

import android.os.Parcel;
import android.os.Parcelable;
import android.util.SparseIntArray;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.2IL, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2IL {
    public final C1P3<String, Class<?>> A00;
    public final C1P3<String, Method> A01;
    public final C1P3<String, Method> A02;

    public C2IL(C1P3<String, Method> c1p3, C1P3<String, Method> c1p32, C1P3<String, Class<?>> c1p33) {
        this.A01 = c1p3;
        this.A02 = c1p32;
        this.A00 = c1p33;
    }

    private Class<?> A00(Class<?> cls) throws ClassNotFoundException {
        C1P3<String, Class<?>> c1p3 = this.A00;
        String name = cls.getName();
        Class<?> cls2 = c1p3.get(name);
        if (cls2 != null) {
            return cls2;
        }
        Class<?> cls3 = Class.forName(String.format("%s.%sParcelizer", cls.getPackage().getName(), cls.getSimpleName()), false, cls.getClassLoader());
        c1p3.put(name, cls3);
        return cls3;
    }

    private final C2IM A02() {
        C2IM c2im = (C2IM) this;
        Parcel parcel = c2im.A05;
        int iDataPosition = parcel.dataPosition();
        int i = c2im.A02;
        if (i == c2im.A04) {
            i = c2im.A03;
        }
        return new C2IM(parcel, ((C2IL) c2im).A01, ((C2IL) c2im).A02, ((C2IL) c2im).A00, AbstractC10410d4.A0G(c2im.A07, "  "), iDataPosition, i);
    }

    public final <T extends Parcelable> T A01(T t, int i) {
        if (!A06(i)) {
            return t;
        }
        C2IM c2im = (C2IM) this;
        return (T) c2im.A05.readParcelable(c2im.getClass().getClassLoader());
    }

    public final <T extends InterfaceC48052Se> T A03() throws Throwable {
        String string = ((C2IM) this).A05.readString();
        if (string == null) {
            return null;
        }
        C2IM c2imA02 = A02();
        try {
            C1P3<String, Method> c1p3 = this.A01;
            Method declaredMethod = c1p3.get(string);
            if (declaredMethod == null) {
                declaredMethod = Class.forName(string, false, C2IL.class.getClassLoader()).getDeclaredMethod("read", C2IL.class);
                c1p3.put(string, declaredMethod);
            }
            return (T) declaredMethod.invoke(null, c2imA02);
        } catch (ClassNotFoundException e) {
            throw AnonymousClass000.A0f(e);
        } catch (IllegalAccessException e2) {
            throw AnonymousClass000.A0f(e2);
        } catch (NoSuchMethodException e3) {
            throw AnonymousClass000.A0f(e3);
        } catch (InvocationTargetException e4) {
            Throwable cause = e4.getCause();
            if ((cause instanceof RuntimeException) || (cause instanceof Error)) {
                throw cause;
            }
            throw AnonymousClass000.A0f(e4);
        }
    }

    public final void A04(int i) {
        C2IM c2im = (C2IM) this;
        int i2 = c2im.A00;
        if (i2 >= 0) {
            int i3 = c2im.A06.get(i2);
            Parcel parcel = c2im.A05;
            int iDataPosition = parcel.dataPosition();
            parcel.setDataPosition(i3);
            parcel.writeInt(iDataPosition - i3);
            parcel.setDataPosition(iDataPosition);
        }
        c2im.A00 = i;
        SparseIntArray sparseIntArray = c2im.A06;
        Parcel parcel2 = c2im.A05;
        sparseIntArray.put(i, parcel2.dataPosition());
        parcel2.writeInt(0);
        parcel2.writeInt(i);
    }

    public final void A05(InterfaceC48052Se interfaceC48052Se) throws Throwable {
        if (interfaceC48052Se == null) {
            ((C2IM) this).A05.writeString(null);
            return;
        }
        try {
            Class<?> cls = interfaceC48052Se.getClass();
            ((C2IM) this).A05.writeString(A00(cls).getName());
            C2IM c2imA02 = A02();
            try {
                C1P3<String, Method> c1p3 = this.A02;
                String name = cls.getName();
                Method declaredMethod = c1p3.get(name);
                if (declaredMethod == null) {
                    declaredMethod = A00(cls).getDeclaredMethod("write", cls, C2IL.class);
                    c1p3.put(name, declaredMethod);
                }
                declaredMethod.invoke(null, interfaceC48052Se, c2imA02);
                int i = c2imA02.A00;
                if (i >= 0) {
                    int i2 = c2imA02.A06.get(i);
                    Parcel parcel = c2imA02.A05;
                    int iDataPosition = parcel.dataPosition();
                    parcel.setDataPosition(i2);
                    parcel.writeInt(iDataPosition - i2);
                    parcel.setDataPosition(iDataPosition);
                }
            } catch (ClassNotFoundException e) {
                throw AnonymousClass000.A0f(e);
            } catch (IllegalAccessException e2) {
                throw AnonymousClass000.A0f(e2);
            } catch (NoSuchMethodException e3) {
                throw AnonymousClass000.A0f(e3);
            } catch (InvocationTargetException e4) {
                Throwable cause = e4.getCause();
                if (!(cause instanceof RuntimeException) && !(cause instanceof Error)) {
                    throw AnonymousClass000.A0f(e4);
                }
            }
        } catch (ClassNotFoundException e5) {
            throw AnonymousClass000.A0e(AbstractC10410d4.A0G(AnonymousClass000.A0g(interfaceC48052Se), " does not have a Parcelizer"), e5);
        }
    }

    public final boolean A06(int i) {
        C2IM c2im = (C2IM) this;
        while (true) {
            int i2 = c2im.A02;
            int i3 = c2im.A03;
            int i4 = c2im.A01;
            if (i2 >= i3) {
                return i4 == i;
            }
            if (i4 == i) {
                return true;
            }
            if (String.valueOf(i4).compareTo(String.valueOf(i)) > 0) {
                return false;
            }
            Parcel parcel = c2im.A05;
            parcel.setDataPosition(i2);
            int i5 = parcel.readInt();
            c2im.A01 = parcel.readInt();
            c2im.A02 += i5;
        }
    }
}

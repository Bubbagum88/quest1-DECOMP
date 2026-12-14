package X;

import com.facebook.redex.IDxLFunctionShape13S0000000;
import com.facebook.redex.IDxLFunctionShape6S0200000;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

/* renamed from: X.0DJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DJ {
    public static final C0E0 A02;
    public InputStream A00;
    public OutputStream A01;

    public final void A00(int i, byte[] bArr) {
        int i2 = 0;
        while (i2 < i) {
            int i3 = i - i2;
            InputStream inputStream = this.A00;
            if (inputStream == null) {
                throw new C0DI(1, "Cannot read from null inputStream");
            }
            try {
                int read = inputStream.read(bArr, i2, i3);
                if (read < 0) {
                    throw new C0DI(4);
                }
                if (read <= 0) {
                    StringBuilder A0O = AnonymousClass000.A0O("Cannot read. Remote side has closed. Tried to read ");
                    A0O.append(i);
                    A0O.append(" bytes, but only got ");
                    A0O.append(i2);
                    throw new C0DI(AnonymousClass000.A0G(" bytes.", A0O));
                }
                i2 += read;
            } catch (IOException e) {
                throw new C0DI(e);
            }
        }
    }

    public final void A01(int i, byte[] bArr) {
        OutputStream outputStream = this.A01;
        if (outputStream == null) {
            throw new C0DI(1, "Cannot write to null outputStream");
        }
        try {
            outputStream.write(bArr, 0, i);
        } catch (IOException e) {
            throw new C0DI(e);
        }
    }

    static {
        C0E5 iDxLFunctionShape13S0000000;
        C0E5 iDxLFunctionShape13S00000002;
        try {
            Object invoke = C0E0.A02.invoke(null, C0DJ.class.getName());
            Class<?> cls = invoke.getClass();
            Method declaredMethod = cls.getDeclaredMethod("error", String.class);
            Method declaredMethod2 = cls.getDeclaredMethod("warn", String.class);
            iDxLFunctionShape13S0000000 = new IDxLFunctionShape6S0200000(invoke, declaredMethod, 0);
            iDxLFunctionShape13S00000002 = new IDxLFunctionShape6S0200000(invoke, declaredMethod2, 1);
        } catch (ExceptionInInitializerError | IllegalAccessException | IllegalArgumentException | NoSuchMethodException | NullPointerException | InvocationTargetException unused) {
            iDxLFunctionShape13S0000000 = new IDxLFunctionShape13S0000000(0);
            iDxLFunctionShape13S00000002 = new IDxLFunctionShape13S0000000(1);
        }
        A02 = new C0E0(iDxLFunctionShape13S0000000, iDxLFunctionShape13S00000002);
    }

    public C0DJ(InputStream inputStream) {
        this.A00 = null;
        this.A01 = null;
        this.A00 = inputStream;
    }

    public C0DJ(OutputStream outputStream) {
        this.A00 = null;
        this.A01 = null;
        this.A01 = outputStream;
    }

    public C0DJ(int i) {
    }

    public C0DJ() {
        this.A00 = null;
        this.A01 = null;
    }
}

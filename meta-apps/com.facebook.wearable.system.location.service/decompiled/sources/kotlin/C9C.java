package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import java.io.CharConversionException;
import java.io.FileNotFoundException;
import java.io.IOException;

/* renamed from: X.9C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C9C {
    public final SharedPreferences A00;
    public final String A01;

    public C9C(Context context, String str) throws IOException {
        if (str == null) {
            throw AnonymousClass00.A04("keysetName cannot be null");
        }
        this.A01 = str;
        this.A00 = context.getApplicationContext().getSharedPreferences("keypair_device_e2ee_VROS_LOCATION_SERVICE", 0);
    }

    public static byte[] A00(C9C c9c) throws IOException {
        try {
            SharedPreferences sharedPreferences = c9c.A00;
            String str = c9c.A01;
            String string = sharedPreferences.getString(str, null);
            if (string == null) {
                throw new FileNotFoundException(String.format("can't read keyset; the pref value %s does not exist", str));
            }
            int length = string.length();
            if (length % 2 != 0) {
                throw AnonymousClass00.A04("Expected a string of even length");
            }
            int i = length >> 1;
            byte[] bArr = new byte[i];
            for (int i2 = 0; i2 < i; i2++) {
                int i3 = i2 << 1;
                int digit = Character.digit(string.charAt(i3), 16);
                int digit2 = Character.digit(string.charAt(i3 + 1), 16);
                if (digit == -1 || digit2 == -1) {
                    throw AnonymousClass00.A04("input is not hexadecimal");
                }
                bArr[i2] = (byte) ((digit << 4) + digit2);
            }
            return bArr;
        } catch (ClassCastException | IllegalArgumentException unused) {
            throw new CharConversionException(String.format("can't read keyset; the pref value %s is not a valid hex string", c9c.A01));
        }
    }
}

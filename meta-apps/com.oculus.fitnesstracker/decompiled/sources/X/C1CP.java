package X;

import android.content.Context;
import android.content.SharedPreferences;
import java.io.CharConversionException;
import java.io.FileNotFoundException;

/* renamed from: X.1CP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CP {
    public final SharedPreferences A00;
    public final String A01;

    public static byte[] A00(C1CP c1cp) {
        try {
            SharedPreferences sharedPreferences = c1cp.A00;
            String str = c1cp.A01;
            String string = sharedPreferences.getString(str, null);
            if (string == null) {
                throw new FileNotFoundException(C06920gn.A0U(str, "can't read keyset; the pref value %s does not exist"));
            }
            int length = string.length();
            if (length % 2 != 0) {
                throw AnonymousClass000.A0E("Expected a string of even length");
            }
            int i = length >> 1;
            byte[] bArr = new byte[i];
            for (int i2 = 0; i2 < i; i2++) {
                int i3 = i2 << 1;
                int digit = Character.digit(string.charAt(i3), 16);
                int digit2 = Character.digit(string.charAt(i3 + 1), 16);
                if (digit == -1 || digit2 == -1) {
                    throw AnonymousClass000.A0E("input is not hexadecimal");
                }
                bArr[i2] = (byte) ((digit << 4) + digit2);
            }
            return bArr;
        } catch (ClassCastException | IllegalArgumentException unused) {
            throw new CharConversionException(String.format("can't read keyset; the pref value %s is not a valid hex string", c1cp.A01));
        }
    }

    public C1CP(Context context, String keysetName, String prefFilename) {
        if (keysetName == null) {
            throw AnonymousClass000.A0E("keysetName cannot be null");
        }
        this.A01 = keysetName;
        this.A00 = context.getApplicationContext().getSharedPreferences(prefFilename, 0);
    }
}

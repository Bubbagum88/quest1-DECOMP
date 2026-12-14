package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.quicklog.QPLConfigConstants;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.security.GeneralSecurityException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class FM implements SharedPreferences {
    public final SharedPreferences A00;
    public final List<SharedPreferences.OnSharedPreferenceChangeListener> A01 = new ArrayList();
    public final InterfaceC00475b A02;
    public final InterfaceC00495g A03;

    @NonNull
    @java.lang.Deprecated
    public static SharedPreferences A00(@NonNull Context context, @NonNull FK fk, @NonNull FL fl, @NonNull String str) throws GeneralSecurityException, IOException {
        String str2;
        C00567f A01;
        C00567f A012;
        AF.A02(new C9H());
        AF.A03(new C9F());
        AK.A00();
        Context applicationContext = context.getApplicationContext();
        AT at = new AT();
        at.A01 = fk.getKeyTemplate();
        if (applicationContext != null) {
            at.A03 = new C9C(applicationContext, "__androidx_security_crypto_encrypted_prefs_key_keyset__");
            at.A04 = new C9B(applicationContext, "__androidx_security_crypto_encrypted_prefs_key_keyset__");
            String A08 = AnonymousClass00.A08(str, AnonymousClass00.A0B("android-keystore://"));
            if (A08.startsWith("android-keystore://")) {
                at.A05 = A08;
                synchronized (at) {
                    if (at.A05 != null) {
                        at.A00 = AT.A00(at);
                    }
                    A01 = AT.A01(at);
                    at.A02 = A01;
                }
                C7b A013 = A01.A01();
                AT at2 = new AT();
                at2.A01 = fl.getKeyTemplate();
                at2.A03 = new C9C(applicationContext, "__androidx_security_crypto_encrypted_prefs_value_keyset__");
                at2.A04 = new C9B(applicationContext, "__androidx_security_crypto_encrypted_prefs_value_keyset__");
                String A082 = AnonymousClass00.A08(str, AnonymousClass00.A0B("android-keystore://"));
                if (A082.startsWith("android-keystore://")) {
                    at2.A05 = A082;
                    synchronized (at2) {
                        if (at2.A05 != null) {
                            at2.A00 = AT.A00(at2);
                        }
                        A012 = AT.A01(at2);
                        at2.A02 = A012;
                    }
                    C7b A014 = A012.A01();
                    InterfaceC00495g interfaceC00495g = (InterfaceC00495g) A013.A00(InterfaceC00495g.class);
                    return new FM(applicationContext.getSharedPreferences("keypair_device_e2ee_VROS_LOCATION_SERVICE", 0), (InterfaceC00475b) A014.A00(InterfaceC00475b.class), interfaceC00495g);
                }
            }
            str2 = "key URI must start with android-keystore://";
        } else {
            str2 = "need an Android context";
        }
        throw AnonymousClass00.A04(str2);
    }

    public static final boolean A02(String str) {
        return "__androidx_security_crypto_encrypted_prefs_key_keyset__".equals(str) || "__androidx_security_crypto_encrypted_prefs_value_keyset__".equals(str);
    }

    public final String A03(String str) {
        if (str == null) {
            str = "__NULL__";
        }
        try {
            return J1.A00(this.A03.A0n(str.getBytes(StandardCharsets.UTF_8), "keypair_device_e2ee_VROS_LOCATION_SERVICE".getBytes()));
        } catch (GeneralSecurityException e) {
            throw new SecurityException(AnonymousClass00.A08(e.getMessage(), AnonymousClass00.A0B("Could not encrypt key. ")), e);
        }
    }

    @Override // android.content.SharedPreferences
    @NonNull
    public final SharedPreferences.Editor edit() {
        return new FI(this.A00.edit(), this);
    }

    @Override // android.content.SharedPreferences
    @NonNull
    public final Map<String, ?> getAll() {
        HashMap hashMap = new HashMap();
        Iterator A0G = AnonymousClass00.A0G(this.A00.getAll());
        while (A0G.hasNext()) {
            Map.Entry entry = (Map.Entry) A0G.next();
            if (!A02((String) entry.getKey())) {
                try {
                    String str = new String(this.A03.A0g(J1.A01((String) entry.getKey()), "keypair_device_e2ee_VROS_LOCATION_SERVICE".getBytes()), StandardCharsets.UTF_8);
                    if (str.equals("__NULL__")) {
                        str = null;
                    }
                    hashMap.put(str, A01(str));
                } catch (GeneralSecurityException e) {
                    throw new SecurityException(AnonymousClass00.A08(e.getMessage(), AnonymousClass00.A0B("Could not decrypt key. ")), e);
                }
            }
        }
        return hashMap;
    }

    @Override // android.content.SharedPreferences
    public final void registerOnSharedPreferenceChangeListener(@NonNull SharedPreferences.OnSharedPreferenceChangeListener onSharedPreferenceChangeListener) {
        this.A01.add(onSharedPreferenceChangeListener);
    }

    @Override // android.content.SharedPreferences
    public final void unregisterOnSharedPreferenceChangeListener(@NonNull SharedPreferences.OnSharedPreferenceChangeListener onSharedPreferenceChangeListener) {
        this.A01.remove(onSharedPreferenceChangeListener);
    }

    public FM(@NonNull SharedPreferences sharedPreferences, @NonNull InterfaceC00475b interfaceC00475b, @NonNull InterfaceC00495g interfaceC00495g) {
        this.A00 = sharedPreferences;
        this.A02 = interfaceC00475b;
        this.A03 = interfaceC00495g;
    }

    private Object A01(String str) {
        if (A02(str)) {
            throw new SecurityException(AnonymousClass00.A08(" is a reserved key for the encryption keyset.", AnonymousClass00.A0B(str)));
        }
        if (str == null) {
            str = "__NULL__";
        }
        try {
            String A03 = A03(str);
            String string = this.A00.getString(A03, null);
            if (string != null) {
                byte[] A01 = J1.A01(string);
                InterfaceC00475b interfaceC00475b = this.A02;
                Charset charset = StandardCharsets.UTF_8;
                ByteBuffer wrap = ByteBuffer.wrap(interfaceC00475b.A0f(A01, A03.getBytes(charset)));
                wrap.position(0);
                switch (FJ.fromId(wrap.getInt()).ordinal()) {
                    case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
                        int i = wrap.getInt();
                        ByteBuffer slice = wrap.slice();
                        wrap.limit(i);
                        String charBuffer = charset.decode(slice).toString();
                        if (!charBuffer.equals("__NULL__")) {
                            return charBuffer;
                        }
                        break;
                    case 1:
                        C3B c3b = new C3B();
                        while (wrap.hasRemaining()) {
                            int i2 = wrap.getInt();
                            ByteBuffer slice2 = wrap.slice();
                            slice2.limit(i2);
                            wrap.position(wrap.position() + i2);
                            c3b.add(charset.decode(slice2).toString());
                        }
                        if (c3b.size() == 1 && "__NULL__".equals(c3b.A02[0])) {
                            return null;
                        }
                        return c3b;
                    case 2:
                        return Integer.valueOf(wrap.getInt());
                    case 3:
                        return Long.valueOf(wrap.getLong());
                    case 4:
                        return Float.valueOf(wrap.getFloat());
                    case 5:
                        return Boolean.valueOf(wrap.get() != 0);
                    default:
                        return null;
                }
            }
            return null;
        } catch (GeneralSecurityException e) {
            throw new SecurityException(AnonymousClass00.A08(e.getMessage(), AnonymousClass00.A0B("Could not decrypt value. ")), e);
        }
    }

    @Override // android.content.SharedPreferences
    public final boolean contains(@Nullable String str) {
        if (A02(str)) {
            throw new SecurityException(AnonymousClass00.A08(" is a reserved key for the encryption keyset.", AnonymousClass00.A0B(str)));
        }
        return this.A00.contains(A03(str));
    }

    @Override // android.content.SharedPreferences
    public final boolean getBoolean(@Nullable String str, boolean z) {
        Object A01 = A01(str);
        return (A01 == null || !(A01 instanceof Boolean)) ? z : ((Boolean) A01).booleanValue();
    }

    @Override // android.content.SharedPreferences
    public final float getFloat(@Nullable String str, float f) {
        Object A01 = A01(str);
        return (A01 == null || !(A01 instanceof Float)) ? f : ((Float) A01).floatValue();
    }

    @Override // android.content.SharedPreferences
    public final int getInt(@Nullable String str, int i) {
        Object A01 = A01(str);
        return (A01 == null || !(A01 instanceof Integer)) ? i : AnonymousClass01.A01(A01);
    }

    @Override // android.content.SharedPreferences
    public final long getLong(@Nullable String str, long j) {
        Object A01 = A01(str);
        return (A01 == null || !(A01 instanceof Long)) ? j : AnonymousClass01.A02(A01);
    }

    @Override // android.content.SharedPreferences
    @Nullable
    public final String getString(@Nullable String str, @Nullable String str2) {
        Object A01 = A01(str);
        return (A01 == null || !(A01 instanceof String)) ? str2 : (String) A01;
    }

    @Override // android.content.SharedPreferences
    @Nullable
    public final Set<String> getStringSet(@Nullable String str, @Nullable Set<String> set) {
        Object A01 = A01(str);
        Set<String> c3b = A01 instanceof Set ? (Set) A01 : new C3B<>();
        return c3b.size() <= 0 ? set : c3b;
    }
}

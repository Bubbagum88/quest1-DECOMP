package X;

import android.content.SharedPreferences;
import android.util.Pair;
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
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1CO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CO implements SharedPreferences {
    public final SharedPreferences A00;
    public final List A01 = AnonymousClass000.A0i();
    public final InterfaceC15911Er A02;
    public final InterfaceC15921Es A03;
    public final String A04;

    public static final boolean A01(String key) {
        return "__androidx_security_crypto_encrypted_prefs_key_keyset__".equals(key) || "__androidx_security_crypto_encrypted_prefs_value_keyset__".equals(key);
    }

    public final String A02(String key) {
        if (key == null) {
            key = "__NULL__";
        }
        try {
            return C1CG.A00(this.A03.A2I(key.getBytes(StandardCharsets.UTF_8), this.A04.getBytes()));
        } catch (GeneralSecurityException e) {
            throw new SecurityException(C000200j.A0E("Could not encrypt key. ", e.getMessage()), e);
        }
    }

    @Override // android.content.SharedPreferences
    public final SharedPreferences.Editor edit() {
        final SharedPreferences.Editor edit = this.A00.edit();
        return new SharedPreferences.Editor(edit, this) { // from class: X.1CF
            public final SharedPreferences.Editor A01;
            public final C1CO A02;
            public AtomicBoolean A00 = C06920gn.A0Z();
            public final List A03 = new CopyOnWriteArrayList();

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putBoolean(String str, boolean z) {
                ByteBuffer allocate = ByteBuffer.allocate(5);
                allocate.putInt(C1CD.BOOLEAN.getId());
                allocate.put(z ? (byte) 1 : (byte) 0);
                A02(allocate.array(), str);
                return this;
            }

            private void A00() {
                if (this.A00.getAndSet(false)) {
                    C1CO c1co = this.A02;
                    Iterator A0X = C06920gn.A0X(c1co.getAll());
                    while (A0X.hasNext()) {
                        String A0T = AnonymousClass000.A0T(A0X);
                        if (!this.A03.contains(A0T) && !C1CO.A01(A0T)) {
                            this.A01.remove(c1co.A02(A0T));
                        }
                    }
                }
            }

            private void A01() {
                C1CO c1co = this.A02;
                for (SharedPreferences.OnSharedPreferenceChangeListener onSharedPreferenceChangeListener : c1co.A01) {
                    Iterator it = this.A03.iterator();
                    while (it.hasNext()) {
                        onSharedPreferenceChangeListener.onSharedPreferenceChanged(c1co, AnonymousClass000.A0T(it));
                    }
                }
            }

            private void A02(byte[] key, String value) {
                C1CO c1co = this.A02;
                if (C1CO.A01(value)) {
                    throw new SecurityException(C000200j.A0E(value, " is a reserved key for the encryption keyset."));
                }
                this.A03.add(value);
                if (value == null) {
                    value = "__NULL__";
                }
                try {
                    String A02 = c1co.A02(value);
                    Pair pair = new Pair(A02, C1CG.A00(c1co.A02.A2H(key, A02.getBytes(StandardCharsets.UTF_8))));
                    this.A01.putString((String) pair.first, (String) pair.second);
                } catch (GeneralSecurityException e) {
                    throw new SecurityException(C000200j.A0E("Could not encrypt data: ", e.getMessage()), e);
                }
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor clear() {
                this.A00.set(true);
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putFloat(String key, float value) {
                ByteBuffer allocate = ByteBuffer.allocate(8);
                allocate.putInt(C1CD.FLOAT.getId());
                allocate.putFloat(value);
                A02(allocate.array(), key);
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putInt(String key, int value) {
                ByteBuffer allocate = ByteBuffer.allocate(8);
                allocate.putInt(C1CD.INT.getId());
                allocate.putInt(value);
                A02(allocate.array(), key);
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putLong(String key, long value) {
                ByteBuffer allocate = ByteBuffer.allocate(12);
                allocate.putInt(C1CD.LONG.getId());
                allocate.putLong(value);
                A02(allocate.array(), key);
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putString(String key, String value) {
                if (value == null) {
                    value = "__NULL__";
                }
                byte[] bytes = value.getBytes(StandardCharsets.UTF_8);
                int length = bytes.length;
                ByteBuffer allocate = ByteBuffer.allocate(length + 8);
                allocate.putInt(C1CD.STRING.getId());
                allocate.putInt(length);
                allocate.put(bytes);
                A02(allocate.array(), key);
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putStringSet(String str, Set set) {
                Set set2 = set;
                if (set == null) {
                    C001301t c001301t = new C001301t();
                    c001301t.add("__NULL__");
                    set2 = c001301t;
                }
                ArrayList A0Q = AnonymousClass001.A0Q(set2.size());
                int size = set2.size() << 2;
                Iterator it = set2.iterator();
                while (it.hasNext()) {
                    byte[] bytes = AnonymousClass000.A0T(it).getBytes(StandardCharsets.UTF_8);
                    A0Q.add(bytes);
                    size += bytes.length;
                }
                ByteBuffer allocate = ByteBuffer.allocate(size + 4);
                allocate.putInt(C1CD.STRING_SET.getId());
                Iterator it2 = A0Q.iterator();
                while (it2.hasNext()) {
                    byte[] bArr = (byte[]) it2.next();
                    allocate.putInt(bArr.length);
                    allocate.put(bArr);
                }
                A02(allocate.array(), str);
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor remove(String key) {
                C1CO c1co = this.A02;
                if (C1CO.A01(key)) {
                    throw new SecurityException(C000200j.A0E(key, " is a reserved key for the encryption keyset."));
                }
                this.A01.remove(c1co.A02(key));
                this.A03.remove(key);
                return this;
            }

            {
                this.A02 = this;
                this.A01 = edit;
            }

            @Override // android.content.SharedPreferences.Editor
            public final void apply() {
                A00();
                this.A01.apply();
                A01();
                this.A03.clear();
            }

            @Override // android.content.SharedPreferences.Editor
            public final boolean commit() {
                A00();
                try {
                    return this.A01.commit();
                } finally {
                    A01();
                    this.A03.clear();
                }
            }
        };
    }

    @Override // android.content.SharedPreferences
    public final void registerOnSharedPreferenceChangeListener(SharedPreferences.OnSharedPreferenceChangeListener listener) {
        this.A01.add(listener);
    }

    @Override // android.content.SharedPreferences
    public final void unregisterOnSharedPreferenceChangeListener(SharedPreferences.OnSharedPreferenceChangeListener listener) {
        this.A01.remove(listener);
    }

    public C1CO(SharedPreferences sharedPreferences, InterfaceC15911Er interfaceC15911Er, InterfaceC15921Es interfaceC15921Es, String str) {
        this.A04 = str;
        this.A00 = sharedPreferences;
        this.A02 = interfaceC15911Er;
        this.A03 = interfaceC15921Es;
    }

    private Object A00(String key) {
        if (A01(key)) {
            throw new SecurityException(C000200j.A0E(key, " is a reserved key for the encryption keyset."));
        }
        if (key == null) {
            key = "__NULL__";
        }
        try {
            String A02 = A02(key);
            String string = this.A00.getString(A02, null);
            if (string != null) {
                byte[] A01 = C1CG.A01(string);
                InterfaceC15911Er interfaceC15911Er = this.A02;
                Charset charset = StandardCharsets.UTF_8;
                ByteBuffer wrap = ByteBuffer.wrap(interfaceC15911Er.A22(A01, A02.getBytes(charset)));
                wrap.position(0);
                switch (C1CD.fromId(wrap.getInt())) {
                    case STRING:
                        int i = wrap.getInt();
                        ByteBuffer slice = wrap.slice();
                        wrap.limit(i);
                        String obj = charset.decode(slice).toString();
                        if (!obj.equals("__NULL__")) {
                            return obj;
                        }
                        break;
                    case STRING_SET:
                        C001301t c001301t = new C001301t();
                        while (wrap.hasRemaining()) {
                            int i2 = wrap.getInt();
                            ByteBuffer slice2 = wrap.slice();
                            slice2.limit(i2);
                            wrap.position(wrap.position() + i2);
                            c001301t.add(charset.decode(slice2).toString());
                        }
                        if (c001301t.size() == 1 && "__NULL__".equals(c001301t.A03[0])) {
                            return null;
                        }
                        return c001301t;
                    case INT:
                        return Integer.valueOf(wrap.getInt());
                    case LONG:
                        return Long.valueOf(wrap.getLong());
                    case FLOAT:
                        return Float.valueOf(wrap.getFloat());
                    case BOOLEAN:
                        return Boolean.valueOf(wrap.get() != 0);
                    default:
                        return null;
                }
            }
            return null;
        } catch (GeneralSecurityException e) {
            throw new SecurityException(C000200j.A0E("Could not decrypt value. ", e.getMessage()), e);
        }
    }

    @Override // android.content.SharedPreferences
    public final boolean contains(String key) {
        if (A01(key)) {
            throw new SecurityException(C000200j.A0E(key, " is a reserved key for the encryption keyset."));
        }
        return this.A00.contains(A02(key));
    }

    @Override // android.content.SharedPreferences
    public final Map getAll() {
        HashMap A0j = AnonymousClass000.A0j();
        Iterator A0o = AnonymousClass000.A0o(this.A00.getAll());
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            if (!A01(AnonymousClass000.A0U(A0p))) {
                try {
                    String str = new String(this.A03.A23(C1CG.A01(AnonymousClass000.A0U(A0p)), this.A04.getBytes()), StandardCharsets.UTF_8);
                    if (str.equals("__NULL__")) {
                        str = null;
                    }
                    A0j.put(str, A00(str));
                } catch (GeneralSecurityException e) {
                    throw new SecurityException(C000200j.A0E("Could not decrypt key. ", e.getMessage()), e);
                }
            }
        }
        return A0j;
    }

    @Override // android.content.SharedPreferences
    public final boolean getBoolean(String key, boolean defValue) {
        Object A00 = A00(key);
        return (A00 == null || !(A00 instanceof Boolean)) ? defValue : AnonymousClass000.A1V(A00);
    }

    @Override // android.content.SharedPreferences
    public final float getFloat(String key, float defValue) {
        Object A00 = A00(key);
        return (A00 == null || !(A00 instanceof Float)) ? defValue : C06920gn.A01(A00);
    }

    @Override // android.content.SharedPreferences
    public final int getInt(String key, int defValue) {
        Object A00 = A00(key);
        return (A00 == null || !(A00 instanceof Integer)) ? defValue : AnonymousClass000.A06(A00);
    }

    @Override // android.content.SharedPreferences
    public final long getLong(String key, long defValue) {
        Object A00 = A00(key);
        return (A00 == null || !(A00 instanceof Long)) ? defValue : C06920gn.A0E(A00);
    }

    @Override // android.content.SharedPreferences
    public final String getString(String key, String defValue) {
        Object A00 = A00(key);
        return (A00 == null || !(A00 instanceof String)) ? defValue : (String) A00;
    }

    @Override // android.content.SharedPreferences
    public final Set getStringSet(String key, Set defValues) {
        Object A00 = A00(key);
        Set c001301t = A00 instanceof Set ? (Set) A00 : new C001301t();
        return c001301t.size() > 0 ? c001301t : defValues;
    }
}

package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.preference.PreferenceManager;
import android.util.Pair;
import java.io.ByteArrayInputStream;
import java.io.CharConversionException;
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
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicBoolean;

@Deprecated
/* renamed from: X.1c3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class SharedPreferencesC29771c3 implements SharedPreferences {
    public final SharedPreferences A00;
    public final InterfaceC30331d0 A01;
    public final InterfaceC30341d1 A02;
    public final String A03;
    public final CopyOnWriteArrayList<SharedPreferences.OnSharedPreferenceChangeListener> A04 = new CopyOnWriteArrayList<>();

    public SharedPreferencesC29771c3(SharedPreferences sharedPreferences, InterfaceC30331d0 interfaceC30331d0, InterfaceC30341d1 interfaceC30341d1, String str) {
        this.A03 = str;
        this.A00 = sharedPreferences;
        this.A01 = interfaceC30331d0;
        this.A02 = interfaceC30341d1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0139 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x00a0 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r2v0, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r2v11 */
    /* JADX WARN: Type inference failed for: r2v12 */
    /* JADX WARN: Type inference failed for: r2v3 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.SharedPreferencesC29771c3 A00(android.content.Context r11, X.C29811c9 r12, java.lang.String r13) {
        /*
            Method dump skipped, instructions count: 393
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.SharedPreferencesC29771c3.A00(android.content.Context, X.1c9, java.lang.String):X.1c3");
    }

    public static C30391dB A01(String name) {
        C2YE c2ye;
        C1c4 c1c4 = C1c4.A01;
        synchronized (c1c4) {
            Map<String, C2YE> map = c1c4.A00;
            if (!map.containsKey(name)) {
                throw new GeneralSecurityException(AbstractC10410d4.A0O("Name ", name, " does not exist"));
            }
            c2ye = map.get(name);
        }
        return new C30391dB(c2ye);
    }

    public static C30591dV A02(byte[] serializedKeyset) throws IOException {
        ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(serializedKeyset);
        try {
            AbstractC48602Uo abstractC48602UoA01 = AbstractC48602Uo.A01(new C2UN(byteArrayInputStream), C2VI.A00(), C2VX.DEFAULT_INSTANCE);
            AbstractC48602Uo.A04(abstractC48602UoA01);
            C2VX c2vx = (C2VX) abstractC48602UoA01;
            byteArrayInputStream.close();
            return C30591dV.A00(C2Wd.A02(c2vx));
        } catch (Throwable th) {
            byteArrayInputStream.close();
            throw th;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private Object A03(String str) {
        String str2;
        String str3;
        if (A04(str)) {
            throw new SecurityException(AbstractC10410d4.A0G(str, " is a reserved key for the encryption keyset."));
        }
        if (str == null) {
            str = "__NULL__";
        }
        try {
            String strA06 = A06(str);
            String string = this.A00.getString(strA06, null);
            if (string == null) {
                return null;
            }
            byte[] bArrA01 = C1UZ.A01(string);
            InterfaceC30331d0 interfaceC30331d0 = this.A01;
            Charset charset = StandardCharsets.UTF_8;
            ByteBuffer byteBufferWrap = ByteBuffer.wrap(interfaceC30331d0.A3g(bArrA01, strA06.getBytes(charset)));
            byteBufferWrap.position(0);
            int i = byteBufferWrap.getInt();
            Integer num = i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? i != 5 ? null : C1VU.A0X : C1VU.A0W : C1VU.A0N : C1VU.A0C : C1VU.A01 : C1VU.A00;
            if (num == null) {
                throw new SecurityException(AbstractC10410d4.A0C("Unknown type ID for encrypted pref value: ", i));
            }
            int iIntValue = num.intValue();
            if (iIntValue == 0) {
                int i2 = byteBufferWrap.getInt();
                ByteBuffer byteBufferSlice = byteBufferWrap.slice();
                byteBufferWrap.limit(i2);
                String string2 = charset.decode(byteBufferSlice).toString();
                boolean zEquals = string2.equals("__NULL__");
                str2 = string2;
                if (zEquals) {
                    return null;
                }
            } else {
                if (iIntValue != 1) {
                    if (iIntValue == 2) {
                        return Integer.valueOf(byteBufferWrap.getInt());
                    }
                    if (iIntValue == 3) {
                        return Long.valueOf(byteBufferWrap.getLong());
                    }
                    if (iIntValue == 4) {
                        return Float.valueOf(byteBufferWrap.getFloat());
                    }
                    if (iIntValue == 5) {
                        return Boolean.valueOf(byteBufferWrap.get() != 0);
                    }
                    switch (iIntValue) {
                        case 1:
                            str3 = "STRING_SET";
                            break;
                        case 2:
                            str3 = "INT";
                            break;
                        case 3:
                            str3 = "LONG";
                            break;
                        case 4:
                            str3 = "FLOAT";
                            break;
                        case 5:
                            str3 = "BOOLEAN";
                            break;
                        default:
                            str3 = "STRING";
                            break;
                    }
                    throw new SecurityException(AbstractC10410d4.A0G("Unhandled type for encrypted pref value: ", str3));
                }
                C1JK c1jk = new C1JK();
                while (byteBufferWrap.hasRemaining()) {
                    int i3 = byteBufferWrap.getInt();
                    ByteBuffer byteBufferSlice2 = byteBufferWrap.slice();
                    byteBufferSlice2.limit(i3);
                    byteBufferWrap.position(byteBufferWrap.position() + i3);
                    c1jk.add(charset.decode(byteBufferSlice2).toString());
                }
                int size = c1jk.size();
                str2 = c1jk;
                if (size == 1) {
                    boolean zEquals2 = "__NULL__".equals(c1jk.A02[0]);
                    str2 = c1jk;
                    if (zEquals2) {
                        return null;
                    }
                }
            }
            return str2;
        } catch (GeneralSecurityException e) {
            throw new SecurityException(AbstractC10410d4.A0G("Could not decrypt value. ", e.getMessage()), e);
        }
    }

    public static final boolean A04(String str) {
        return "__androidx_security_crypto_encrypted_prefs_key_keyset__".equals(str) || "__androidx_security_crypto_encrypted_prefs_value_keyset__".equals(str);
    }

    public static byte[] A05(Context context, String keysetName, String prefFileName) throws CharConversionException {
        Context applicationContext = context.getApplicationContext();
        try {
            String string = (prefFileName == null ? PreferenceManager.getDefaultSharedPreferences(applicationContext) : applicationContext.getSharedPreferences(prefFileName, 0)).getString(keysetName, null);
            if (string != null) {
                return AbstractC29861cE.A01(string);
            }
            return null;
        } catch (ClassCastException | IllegalArgumentException unused) {
            throw new CharConversionException(String.format("can't read keyset; the pref value %s is not a valid hex string", keysetName));
        }
    }

    public final String A06(String str) {
        if (str == null) {
            str = "__NULL__";
        }
        try {
            return C1UZ.A00(this.A02.A4Q(str.getBytes(StandardCharsets.UTF_8), this.A03.getBytes()));
        } catch (GeneralSecurityException e) {
            throw new SecurityException(AbstractC10410d4.A0G("Could not encrypt key. ", e.getMessage()), e);
        }
    }

    @Override // android.content.SharedPreferences
    public final boolean contains(String str) {
        if (A04(str)) {
            throw new SecurityException(AbstractC10410d4.A0G(str, " is a reserved key for the encryption keyset."));
        }
        return this.A00.contains(A06(str));
    }

    @Override // android.content.SharedPreferences
    public final SharedPreferences.Editor edit() {
        final SharedPreferences.Editor editorEdit = this.A00.edit();
        return new SharedPreferences.Editor(editorEdit, this) { // from class: X.1UY
            public final SharedPreferences.Editor A00;
            public final SharedPreferencesC29771c3 A01;
            public final AtomicBoolean A03 = new AtomicBoolean(false);
            public final List<String> A02 = new CopyOnWriteArrayList();

            {
                this.A01 = this;
                this.A00 = editorEdit;
            }

            private void A00() {
                if (this.A03.getAndSet(false)) {
                    SharedPreferencesC29771c3 sharedPreferencesC29771c3 = this.A01;
                    for (String str : sharedPreferencesC29771c3.getAll().keySet()) {
                        if (!this.A02.contains(str) && !SharedPreferencesC29771c3.A04(str)) {
                            this.A00.remove(sharedPreferencesC29771c3.A06(str));
                        }
                    }
                }
            }

            private void A01() {
                SharedPreferencesC29771c3 sharedPreferencesC29771c3 = this.A01;
                Iterator<SharedPreferences.OnSharedPreferenceChangeListener> it = sharedPreferencesC29771c3.A04.iterator();
                while (it.hasNext()) {
                    SharedPreferences.OnSharedPreferenceChangeListener next = it.next();
                    Iterator<String> it2 = this.A02.iterator();
                    while (it2.hasNext()) {
                        next.onSharedPreferenceChanged(sharedPreferencesC29771c3, it2.next());
                    }
                }
            }

            private void A02(String str, byte[] bArr) {
                SharedPreferencesC29771c3 sharedPreferencesC29771c3 = this.A01;
                if (SharedPreferencesC29771c3.A04(str)) {
                    throw new SecurityException(AbstractC10410d4.A0G(str, " is a reserved key for the encryption keyset."));
                }
                this.A02.add(str);
                if (str == null) {
                    str = "__NULL__";
                }
                try {
                    String strA06 = sharedPreferencesC29771c3.A06(str);
                    Pair pair = new Pair(strA06, C1UZ.A00(sharedPreferencesC29771c3.A01.A4P(bArr, strA06.getBytes(StandardCharsets.UTF_8))));
                    this.A00.putString((String) pair.first, (String) pair.second);
                } catch (GeneralSecurityException e) {
                    throw new SecurityException(AbstractC10410d4.A0G("Could not encrypt data: ", e.getMessage()), e);
                }
            }

            @Override // android.content.SharedPreferences.Editor
            public final void apply() {
                A00();
                this.A00.apply();
                A01();
                this.A02.clear();
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor clear() {
                this.A03.set(true);
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final boolean commit() {
                A00();
                try {
                    return this.A00.commit();
                } finally {
                    A01();
                    this.A02.clear();
                }
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putBoolean(String str, boolean z) {
                ByteBuffer byteBufferAllocate = ByteBuffer.allocate(5);
                byteBufferAllocate.putInt(5);
                byteBufferAllocate.put(z ? (byte) 1 : (byte) 0);
                A02(str, byteBufferAllocate.array());
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putFloat(String str, float f) {
                ByteBuffer byteBufferAllocate = ByteBuffer.allocate(8);
                byteBufferAllocate.putInt(4);
                byteBufferAllocate.putFloat(f);
                A02(str, byteBufferAllocate.array());
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putInt(String str, int i) {
                ByteBuffer byteBufferAllocate = ByteBuffer.allocate(8);
                byteBufferAllocate.putInt(2);
                byteBufferAllocate.putInt(i);
                A02(str, byteBufferAllocate.array());
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putLong(String str, long j) {
                ByteBuffer byteBufferAllocate = ByteBuffer.allocate(12);
                byteBufferAllocate.putInt(3);
                byteBufferAllocate.putLong(j);
                A02(str, byteBufferAllocate.array());
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putString(String str, String str2) {
                if (str2 == null) {
                    str2 = "__NULL__";
                }
                byte[] bytes = str2.getBytes(StandardCharsets.UTF_8);
                int length = bytes.length;
                ByteBuffer byteBufferAllocate = ByteBuffer.allocate(length + 8);
                byteBufferAllocate.putInt(0);
                byteBufferAllocate.putInt(length);
                byteBufferAllocate.put(bytes);
                A02(str, byteBufferAllocate.array());
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor putStringSet(String str, Set<String> set) {
                if (set == null) {
                    set = new C1JK();
                    set.add("__NULL__");
                }
                ArrayList arrayListA0u = AnonymousClass000.A0u(set.size());
                int size = set.size() * 4;
                Iterator<String> it = set.iterator();
                while (it.hasNext()) {
                    byte[] bytes = AnonymousClass001.A0k(it).getBytes(StandardCharsets.UTF_8);
                    arrayListA0u.add(bytes);
                    size += bytes.length;
                }
                ByteBuffer byteBufferAllocate = ByteBuffer.allocate(size + 4);
                byteBufferAllocate.putInt(1);
                Iterator it2 = arrayListA0u.iterator();
                while (it2.hasNext()) {
                    byte[] bArr = (byte[]) it2.next();
                    byteBufferAllocate.putInt(bArr.length);
                    byteBufferAllocate.put(bArr);
                }
                A02(str, byteBufferAllocate.array());
                return this;
            }

            @Override // android.content.SharedPreferences.Editor
            public final SharedPreferences.Editor remove(String str) {
                SharedPreferencesC29771c3 sharedPreferencesC29771c3 = this.A01;
                if (SharedPreferencesC29771c3.A04(str)) {
                    throw new SecurityException(AbstractC10410d4.A0G(str, " is a reserved key for the encryption keyset."));
                }
                this.A00.remove(sharedPreferencesC29771c3.A06(str));
                this.A02.add(str);
                return this;
            }
        };
    }

    @Override // android.content.SharedPreferences
    public final Map<String, ?> getAll() {
        HashMap mapA0w = AnonymousClass000.A0w();
        Iterator itA10 = AnonymousClass002.A10(this.A00.getAll());
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            if (!A04(AnonymousClass001.A0m(entryA0x))) {
                try {
                    String str = new String(this.A02.A3h(C1UZ.A01(AnonymousClass001.A0m(entryA0x)), this.A03.getBytes()), StandardCharsets.UTF_8);
                    if (str.equals("__NULL__")) {
                        str = null;
                    }
                    mapA0w.put(str, A03(str));
                } catch (GeneralSecurityException e) {
                    throw new SecurityException(AbstractC10410d4.A0G("Could not decrypt key. ", e.getMessage()), e);
                }
            }
        }
        return mapA0w;
    }

    @Override // android.content.SharedPreferences
    public final boolean getBoolean(String str, boolean z) {
        Object objA03 = A03(str);
        return objA03 instanceof Boolean ? AnonymousClass000.A1W(objA03) : z;
    }

    @Override // android.content.SharedPreferences
    public final float getFloat(String str, float f) {
        Object objA03 = A03(str);
        return objA03 instanceof Float ? AnonymousClass001.A01(objA03) : f;
    }

    @Override // android.content.SharedPreferences
    public final int getInt(String str, int i) {
        Object objA03 = A03(str);
        return objA03 instanceof Integer ? AnonymousClass001.A0B(objA03) : i;
    }

    @Override // android.content.SharedPreferences
    public final long getLong(String str, long j) {
        Object objA03 = A03(str);
        return objA03 instanceof Long ? ((Number) objA03).longValue() : j;
    }

    @Override // android.content.SharedPreferences
    public final String getString(String str, String str2) {
        Object objA03 = A03(str);
        return objA03 instanceof String ? (String) objA03 : str2;
    }

    @Override // android.content.SharedPreferences
    public final Set<String> getStringSet(String str, Set<String> set) {
        Object objA03 = A03(str);
        Set<String> c1jk = objA03 instanceof Set ? (Set) objA03 : new C1JK();
        return c1jk.size() > 0 ? c1jk : set;
    }

    @Override // android.content.SharedPreferences
    public final void registerOnSharedPreferenceChangeListener(SharedPreferences.OnSharedPreferenceChangeListener onSharedPreferenceChangeListener) {
        this.A04.add(onSharedPreferenceChangeListener);
    }

    @Override // android.content.SharedPreferences
    public final void unregisterOnSharedPreferenceChangeListener(SharedPreferences.OnSharedPreferenceChangeListener onSharedPreferenceChangeListener) {
        this.A04.remove(onSharedPreferenceChangeListener);
    }
}

package kotlin;

import android.content.SharedPreferences;
import android.util.Pair;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.nio.ByteBuffer;
import java.nio.charset.StandardCharsets;
import java.security.GeneralSecurityException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class FI implements SharedPreferences.Editor {
    public final SharedPreferences.Editor A01;
    public final FM A02;
    public AtomicBoolean A00 = new AtomicBoolean(false);
    public final List<String> A03 = new CopyOnWriteArrayList();

    @Override // android.content.SharedPreferences.Editor
    @NonNull
    public final SharedPreferences.Editor putBoolean(@Nullable String str, boolean z) {
        ByteBuffer allocate = ByteBuffer.allocate(5);
        allocate.putInt(FJ.BOOLEAN.getId());
        allocate.put(z ? (byte) 1 : (byte) 0);
        A02(allocate.array(), str);
        return this;
    }

    private void A00() {
        if (this.A00.getAndSet(false)) {
            FM fm = this.A02;
            for (String str : fm.getAll().keySet()) {
                if (!this.A03.contains(str) && !FM.A02(str)) {
                    this.A01.remove(fm.A03(str));
                }
            }
        }
    }

    private void A01() {
        FM fm = this.A02;
        for (SharedPreferences.OnSharedPreferenceChangeListener onSharedPreferenceChangeListener : fm.A01) {
            Iterator<String> it = this.A03.iterator();
            while (it.hasNext()) {
                onSharedPreferenceChangeListener.onSharedPreferenceChanged(fm, it.next());
            }
        }
    }

    private void A02(byte[] bArr, String str) {
        FM fm = this.A02;
        if (FM.A02(str)) {
            throw new SecurityException(AnonymousClass00.A08(" is a reserved key for the encryption keyset.", AnonymousClass00.A0B(str)));
        }
        this.A03.add(str);
        if (str == null) {
            str = "__NULL__";
        }
        try {
            String A03 = fm.A03(str);
            Pair pair = new Pair(A03, J1.A00(fm.A02.A0m(bArr, A03.getBytes(StandardCharsets.UTF_8))));
            this.A01.putString((String) pair.first, (String) pair.second);
        } catch (GeneralSecurityException e) {
            throw new SecurityException(AnonymousClass00.A08(e.getMessage(), AnonymousClass00.A0B("Could not encrypt data: ")), e);
        }
    }

    @Override // android.content.SharedPreferences.Editor
    @NonNull
    public final SharedPreferences.Editor clear() {
        this.A00.set(true);
        return this;
    }

    @Override // android.content.SharedPreferences.Editor
    @NonNull
    public final SharedPreferences.Editor putFloat(@Nullable String str, float f) {
        ByteBuffer allocate = ByteBuffer.allocate(8);
        allocate.putInt(FJ.FLOAT.getId());
        allocate.putFloat(f);
        A02(allocate.array(), str);
        return this;
    }

    @Override // android.content.SharedPreferences.Editor
    @NonNull
    public final SharedPreferences.Editor putInt(@Nullable String str, int i) {
        ByteBuffer allocate = ByteBuffer.allocate(8);
        allocate.putInt(FJ.INT.getId());
        allocate.putInt(i);
        A02(allocate.array(), str);
        return this;
    }

    @Override // android.content.SharedPreferences.Editor
    @NonNull
    public final SharedPreferences.Editor putLong(@Nullable String str, long j) {
        ByteBuffer allocate = ByteBuffer.allocate(12);
        allocate.putInt(FJ.LONG.getId());
        allocate.putLong(j);
        A02(allocate.array(), str);
        return this;
    }

    @Override // android.content.SharedPreferences.Editor
    @NonNull
    public final SharedPreferences.Editor putString(@Nullable String str, @Nullable String str2) {
        if (str2 == null) {
            str2 = "__NULL__";
        }
        byte[] bytes = str2.getBytes(StandardCharsets.UTF_8);
        int length = bytes.length;
        ByteBuffer allocate = ByteBuffer.allocate(length + 8);
        allocate.putInt(FJ.STRING.getId());
        allocate.putInt(length);
        allocate.put(bytes);
        A02(allocate.array(), str);
        return this;
    }

    @Override // android.content.SharedPreferences.Editor
    @NonNull
    public final SharedPreferences.Editor putStringSet(@Nullable String str, @Nullable Set<String> set) {
        Set<String> set2 = set;
        if (set == null) {
            C3B c3b = new C3B();
            c3b.add("__NULL__");
            set2 = c3b;
        }
        ArrayList<byte[]> arrayList = new ArrayList(set2.size());
        int size = set2.size() << 2;
        Iterator<String> it = set2.iterator();
        while (it.hasNext()) {
            byte[] bytes = it.next().getBytes(StandardCharsets.UTF_8);
            arrayList.add(bytes);
            size += bytes.length;
        }
        ByteBuffer allocate = ByteBuffer.allocate(size + 4);
        allocate.putInt(FJ.STRING_SET.getId());
        for (byte[] bArr : arrayList) {
            allocate.putInt(bArr.length);
            allocate.put(bArr);
        }
        A02(allocate.array(), str);
        return this;
    }

    @Override // android.content.SharedPreferences.Editor
    @NonNull
    public final SharedPreferences.Editor remove(@Nullable String str) {
        FM fm = this.A02;
        if (FM.A02(str)) {
            throw new SecurityException(AnonymousClass00.A08(" is a reserved key for the encryption keyset.", AnonymousClass00.A0B(str)));
        }
        this.A01.remove(fm.A03(str));
        this.A03.remove(str);
        return this;
    }

    public FI(SharedPreferences.Editor editor, FM fm) {
        this.A02 = fm;
        this.A01 = editor;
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
}

package X;

import android.os.Looper;
import com.facebook.crudolib.prefs.LightSharedPreferencesImpl;
import java.io.BufferedOutputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.ConcurrentModificationException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.11s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C222311s {
    public final Map<String, Object> A00 = new HashMap(4);
    public volatile boolean A01;
    public volatile boolean A02;
    public final /* synthetic */ LightSharedPreferencesImpl A03;

    public C222311s(LightSharedPreferencesImpl lightSharedPreferencesImpl) {
        this.A03 = lightSharedPreferencesImpl;
    }

    private final Set<String> A00(Map<String, Object> map) {
        C13760jT c13760jT = new C13760jT();
        LightSharedPreferencesImpl lightSharedPreferencesImpl = this.A03;
        synchronized (lightSharedPreferencesImpl.A03) {
            if (this.A01) {
                Map<String, Object> map2 = lightSharedPreferencesImpl.A06;
                c13760jT.addAll(map2.keySet());
                map2.clear();
            }
            for (Map.Entry<String, Object> entry : map.entrySet()) {
                String key = entry.getKey();
                Object value = entry.getValue();
                if (value == LightSharedPreferencesImpl.A0C) {
                    lightSharedPreferencesImpl.A06.remove(key);
                } else {
                    value.getClass();
                    Map<String, Object> map3 = lightSharedPreferencesImpl.A06;
                    if (!value.equals(map3.get(key))) {
                        map3.put(key, value);
                    }
                }
                c13760jT.add(key);
            }
            lightSharedPreferencesImpl.A0A.compareAndSet(false, !c13760jT.isEmpty());
        }
        this.A01 = false;
        map.clear();
        return c13760jT;
    }

    private final synchronized void A01() {
        this.A02 = false;
    }

    public static final void A02(C222311s c222311s) {
        if (c222311s.A02) {
            throw new ConcurrentModificationException("Editors shouldn't be modified during commit!");
        }
    }

    public static final boolean A03(C222311s c222311s) throws IOException {
        HashMap map;
        C222611x c222611x;
        File file;
        File fileCreateTempFile;
        DataOutputStream dataOutputStream;
        Iterator it;
        LightSharedPreferencesImpl lightSharedPreferencesImpl = c222311s.A03;
        AtomicBoolean atomicBoolean = lightSharedPreferencesImpl.A0A;
        if (!atomicBoolean.get()) {
            return true;
        }
        synchronized (lightSharedPreferencesImpl.A03) {
            atomicBoolean.set(false);
            map = new HashMap(lightSharedPreferencesImpl.A06);
        }
        try {
            c222611x = lightSharedPreferencesImpl.A02;
            file = c222611x.A01.get();
            fileCreateTempFile = File.createTempFile(AbstractC10410d4.A0G(file.getName(), "."), ".tmp", file.getParentFile());
            C12060fs.A0O(fileCreateTempFile);
            dataOutputStream = new DataOutputStream(new BufferedOutputStream(new FileOutputStream(fileCreateTempFile), 512));
            try {
                dataOutputStream.writeByte(1);
                dataOutputStream.writeInt(map.size());
                it = map.entrySet().iterator();
            } catch (Throwable th) {
                dataOutputStream.close();
                throw th;
            }
        } catch (IOException e) {
            C18D.A05("LightSharedPreferencesImpl", "Commit to disk failed.", e);
            return false;
        }
        while (true) {
            if (!it.hasNext()) {
                dataOutputStream.close();
                synchronized (c222611x.A00) {
                    try {
                        if (!fileCreateTempFile.renameTo(file)) {
                            if (!fileCreateTempFile.delete()) {
                                C18D.A01("LightSharedPreferencesStorage", "Unable to delete temporary preferences file.");
                            }
                            throw new IOException("Failed to replace the current preference file!");
                        }
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
                return true;
            }
            Map.Entry entry = (Map.Entry) it.next();
            String str = (String) entry.getKey();
            Object value = entry.getValue();
            int i = 0;
            C12060fs.A0P(value, 0);
            if (!(value instanceof Boolean)) {
                if (value instanceof Integer) {
                    i = 1;
                } else if (value instanceof Long) {
                    i = 2;
                } else if (value instanceof Float) {
                    i = 3;
                } else if (value instanceof Double) {
                    i = 4;
                } else if (value instanceof String) {
                    i = 5;
                } else {
                    if (!(value instanceof Set)) {
                        Class<?> cls = value.getClass();
                        StringBuilder sb = new StringBuilder("Unsupported type: ");
                        sb.append(cls);
                        throw new IllegalArgumentException(sb.toString());
                    }
                    i = 6;
                }
            }
            dataOutputStream.write(i);
            dataOutputStream.writeUTF(str);
            switch (i) {
                case 0:
                    dataOutputStream.writeBoolean(((Boolean) value).booleanValue());
                    break;
                case 1:
                    dataOutputStream.writeInt(((Integer) value).intValue());
                    break;
                case 2:
                    dataOutputStream.writeLong(((Long) value).longValue());
                    break;
                case 3:
                    dataOutputStream.writeFloat(((Float) value).floatValue());
                    break;
                case 4:
                    dataOutputStream.writeDouble(((Double) value).doubleValue());
                    break;
                case 5:
                    dataOutputStream.writeUTF((String) value);
                    break;
                default:
                    Set set = (Set) value;
                    C12060fs.A0P(set, 1);
                    dataOutputStream.writeInt(set.size());
                    Iterator it2 = set.iterator();
                    while (it2.hasNext()) {
                        dataOutputStream.writeUTF((String) it2.next());
                    }
                    break;
            }
            C18D.A05("LightSharedPreferencesImpl", "Commit to disk failed.", e);
            return false;
        }
    }

    /* JADX WARN: Type inference failed for: r1v1, types: [X.0jT, java.util.AbstractCollection, java.util.Set] */
    public final void A04() {
        Map<String, Object> map;
        synchronized (this) {
            if (this.A02) {
                throw new RuntimeException("Trying to freeze an editor that is already frozen!");
            }
            this.A02 = true;
            map = this.A00;
        }
        try {
            ?? A00 = A00(map);
            if (!A00.isEmpty()) {
                LightSharedPreferencesImpl lightSharedPreferencesImpl = this.A03;
                LightSharedPreferencesImpl.A04(lightSharedPreferencesImpl, A00);
                lightSharedPreferencesImpl.A09.execute(new Runnable() { // from class: X.131
                    public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$EditorImpl$apply$1";

                    @Override // java.lang.Runnable
                    public final void run() throws IOException {
                        C222311s.A03(this.A00);
                    }
                });
            }
        } finally {
            A01();
        }
    }

    public final void A05(String str) {
        A02(this);
        this.A00.put(str, LightSharedPreferencesImpl.A0C);
    }

    public final void A06(String str, int i) {
        A02(this);
        this.A00.put(str, Integer.valueOf(i));
    }

    /* JADX WARN: Type inference failed for: r1v1, types: [X.0jT, java.util.AbstractCollection, java.util.Set] */
    public final boolean A07(int i) {
        Map<String, Object> map;
        if (i != 0 && C12060fs.areEqual(Looper.myLooper(), Looper.getMainLooper())) {
            C18D.A02("LightSharedPreferencesImpl", "commit is called on the main thread.");
        }
        synchronized (this) {
            if (this.A02) {
                throw new RuntimeException("Trying to freeze an editor that is already frozen!");
            }
            this.A02 = true;
            map = this.A00;
        }
        try {
            ?? A00 = A00(map);
            if (A00.isEmpty()) {
                return true;
            }
            LightSharedPreferencesImpl.A04(this.A03, A00);
            return A03(this);
        } finally {
            A01();
        }
    }
}

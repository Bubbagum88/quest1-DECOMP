package kotlin;

import android.os.Handler;
import com.facebook.crudolib.prefs.LightSharedPreferences;
import com.facebook.infer.annotation.NullsafeStrict;
import java.io.BufferedOutputStream;
import java.io.DataOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicBoolean;

@NullsafeStrict
/* renamed from: X.1UP, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1UP {
    public volatile boolean A01;
    public final /* synthetic */ C1UN A03;
    public final Map<String, Object> A00 = C04790l0.A0s(4);
    public volatile boolean A02 = false;

    public final void A00() {
        Map<String, Object> map;
        synchronized (this) {
            if (this.A02) {
                throw C04780kz.A0o("Trying to freeze an editor that is already frozen!");
            }
            this.A02 = true;
            map = this.A00;
        }
        try {
            C1Y8 c1y8 = new C1Y8();
            C1UN c1un = this.A03;
            synchronized (c1un.A02) {
                try {
                    Iterator itA0g = AnonymousClass000.A0g(map);
                    while (itA0g.hasNext()) {
                        Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                        String strA0v = C04780kz.A0v(entryA0h);
                        Object value = entryA0h.getValue();
                        if (value == C1UN.A0B) {
                            c1un.A05.remove(strA0v);
                        } else {
                            if (value == null) {
                                throw null;
                            }
                            Map<String, Object> map2 = c1un.A05;
                            if (!value.equals(map2.get(strA0v))) {
                                map2.put(strA0v, value);
                            }
                        }
                        c1y8.add(strA0v);
                    }
                    c1un.A09.compareAndSet(false, AnonymousClass000.A1B(c1y8.isEmpty() ? 1 : 0));
                } catch (Throwable th) {
                    throw th;
                }
            }
            map.clear();
            if (!c1y8.isEmpty()) {
                synchronized (c1un) {
                    try {
                        Throwable th2 = new Throwable("commit stack");
                        Iterator<E> it = c1y8.iterator();
                        while (it.hasNext()) {
                            String strA0T = AnonymousClass000.A0T(it);
                            C1UN.A01(c1un, th2, c1un.A04);
                            Map<LightSharedPreferences.OnSharedPreferenceChangeListener, Handler> map3 = c1un.A06.get(strA0T);
                            if (map3 != null) {
                                C1UN.A01(c1un, th2, map3);
                            }
                        }
                        c1un.A00 = null;
                    } catch (Throwable th3) {
                        throw th3;
                    }
                }
                c1un.A08.execute(new Runnable() { // from class: X.1UO
                    public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$EditorImpl$1";

                    @Override // java.lang.Runnable
                    public final void run() throws IOException {
                        HashMap map4;
                        int i;
                        C1UN c1un2 = this.A00.A03;
                        AtomicBoolean atomicBoolean = c1un2.A09;
                        if (atomicBoolean.get()) {
                            synchronized (c1un2.A02) {
                                atomicBoolean.set(false);
                                map4 = new HashMap(c1un2.A05);
                            }
                            try {
                                C1UM c1um = c1un2.A01;
                                File file = c1um.A01.get();
                                File fileCreateTempFile = File.createTempFile(AnonymousClass008.A06(file.getName(), "."), ".tmp", file.getParentFile());
                                DataOutputStream dataOutputStream = new DataOutputStream(new BufferedOutputStream(new FileOutputStream(fileCreateTempFile), 512));
                                try {
                                    dataOutputStream.writeByte(1);
                                    dataOutputStream.writeInt(map4.size());
                                    Iterator itA0g2 = AnonymousClass000.A0g(map4);
                                    while (itA0g2.hasNext()) {
                                        Map.Entry entryA0h2 = AnonymousClass000.A0h(itA0g2);
                                        String strA0v2 = C04780kz.A0v(entryA0h2);
                                        Object value2 = entryA0h2.getValue();
                                        if (value2 instanceof Boolean) {
                                            i = 0;
                                        } else if (value2 instanceof Integer) {
                                            i = 1;
                                        } else if (value2 instanceof Long) {
                                            i = 2;
                                        } else if (value2 instanceof Float) {
                                            i = 3;
                                        } else if (value2 instanceof Double) {
                                            i = 4;
                                        } else if (value2 instanceof String) {
                                            i = 5;
                                        } else {
                                            if (!(value2 instanceof Set)) {
                                                throw AnonymousClass000.A0G(AnonymousClass000.A0O(value2.getClass(), AnonymousClass000.A0Y("Unsupported type: ")));
                                            }
                                            i = 6;
                                        }
                                        dataOutputStream.write(i);
                                        dataOutputStream.writeUTF(strA0v2);
                                        switch (i) {
                                            case 0:
                                                dataOutputStream.writeBoolean(C04780kz.A1Z(value2));
                                                break;
                                            case 1:
                                                dataOutputStream.writeInt(((Integer) value2).intValue());
                                                break;
                                            case 2:
                                                dataOutputStream.writeLong(((Long) value2).longValue());
                                                break;
                                            case 3:
                                                dataOutputStream.writeFloat(((Float) value2).floatValue());
                                                break;
                                            case 4:
                                                dataOutputStream.writeDouble(((Double) value2).doubleValue());
                                                break;
                                            case 5:
                                                dataOutputStream.writeUTF((String) value2);
                                                break;
                                            default:
                                                Set set = (Set) value2;
                                                dataOutputStream.writeInt(set.size());
                                                Iterator it2 = set.iterator();
                                                while (it2.hasNext()) {
                                                    dataOutputStream.writeUTF(AnonymousClass000.A0T(it2));
                                                }
                                                break;
                                        }
                                    }
                                    dataOutputStream.close();
                                    synchronized (c1um.A00) {
                                        try {
                                            if (!fileCreateTempFile.renameTo(file)) {
                                                if (!fileCreateTempFile.delete()) {
                                                    C0LP.A0K("LightSharedPreferencesStorage", "Unable to delete temporary preferences file.");
                                                }
                                                throw AnonymousClass000.A0D("Failed to replace the current preference file!");
                                            }
                                        } catch (Throwable th4) {
                                            throw th4;
                                        }
                                    }
                                } catch (Throwable th5) {
                                    dataOutputStream.close();
                                    throw th5;
                                }
                            } catch (IOException e) {
                                C0LP.A0O("LightSharedPreferencesImpl", "Commit to disk failed.", e);
                            }
                        }
                    }
                });
            }
            synchronized (this) {
                this.A02 = false;
            }
        } catch (Throwable th4) {
            synchronized (this) {
                this.A02 = false;
                throw th4;
            }
        }
    }

    public C1UP(C1UN c1un) {
        this.A03 = c1un;
    }
}

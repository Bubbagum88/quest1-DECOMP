package X;

import com.facebook.errorreporting.lacrima.collector.CollectorManager;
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

/* renamed from: X.0j4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00650j4 {
    public final Map A00 = new HashMap(4);
    public volatile boolean A01 = false;
    public volatile boolean A02;
    public final /* synthetic */ C00640j3 A03;

    public static final synchronized void A03(C00650j4 c00650j4) {
        synchronized (c00650j4) {
            c00650j4.A01 = false;
        }
    }

    public final void A04() {
        Map map;
        synchronized (this) {
            if (this.A01) {
                throw AnonymousClass003.A0P("Trying to freeze an editor that is already frozen!");
            }
            this.A01 = true;
            map = this.A00;
        }
        try {
            Set A00 = A00(this, map);
            if (!A00.isEmpty()) {
                C00640j3 c00640j3 = this.A03;
                C00640j3.A02(c00640j3, A00);
                c00640j3.A08.execute(new Runnable() { // from class: X.0Ka
                    public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$EditorImpl$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C00650j4.A01(C00650j4.this);
                    }
                });
            }
        } finally {
            A03(this);
        }
    }

    public C00650j4(C00640j3 c00640j3) {
        this.A03 = c00640j3;
    }

    public static Set A00(C00650j4 c00650j4, Map map) {
        C0IY c0iy = new C0IY();
        C00640j3 c00640j3 = c00650j4.A03;
        synchronized (c00640j3.A03) {
            Iterator A12 = AnonymousClass000.A12(map);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                String A0T = AnonymousClass003.A0T(A17);
                Object value = A17.getValue();
                if (value == C00640j3.A0C) {
                    c00640j3.A05.remove(A0T);
                } else {
                    if (value == null) {
                        throw null;
                    }
                    Map map2 = c00640j3.A05;
                    if (!value.equals(map2.get(A0T))) {
                        map2.put(A0T, value);
                    }
                }
                c0iy.add(A0T);
            }
            c00640j3.A09.compareAndSet(false, AnonymousClass000.A1T(c0iy.isEmpty() ? 1 : 0));
        }
        map.clear();
        return c0iy;
    }

    public static void A01(C00650j4 c00650j4) {
        HashMap hashMap;
        int i;
        C00640j3 c00640j3 = c00650j4.A03;
        AtomicBoolean atomicBoolean = c00640j3.A09;
        if (atomicBoolean.get()) {
            synchronized (c00640j3.A03) {
                atomicBoolean.set(false);
                hashMap = new HashMap(c00640j3.A05);
            }
            try {
                C00220Kb c00220Kb = c00640j3.A02;
                File file = (File) c00220Kb.A01.get();
                File createTempFile = File.createTempFile(AnonymousClass000.A0k(".", AnonymousClass000.A0n(file.getName())), CollectorManager.TMP_EXT, file.getParentFile());
                DataOutputStream dataOutputStream = new DataOutputStream(new BufferedOutputStream(new FileOutputStream(createTempFile), 512));
                try {
                    dataOutputStream.writeByte(1);
                    dataOutputStream.writeInt(hashMap.size());
                    Iterator A12 = AnonymousClass000.A12(hashMap);
                    while (A12.hasNext()) {
                        Map.Entry A17 = AnonymousClass000.A17(A12);
                        String A0T = AnonymousClass003.A0T(A17);
                        Object value = A17.getValue();
                        if (value instanceof Boolean) {
                            i = 0;
                        } else if (value instanceof Integer) {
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
                                throw AnonymousClass000.A0X(AnonymousClass000.A0j(value.getClass(), AnonymousClass000.A0o("Unsupported type: ")));
                            }
                            i = 6;
                        }
                        dataOutputStream.write(i);
                        dataOutputStream.writeUTF(A0T);
                        switch (i) {
                            case 0:
                                dataOutputStream.writeBoolean(AnonymousClass003.A0z(value));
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
                                dataOutputStream.writeInt(set.size());
                                Iterator it = set.iterator();
                                while (it.hasNext()) {
                                    dataOutputStream.writeUTF(AnonymousClass001.A0y(it));
                                }
                                break;
                        }
                    }
                    dataOutputStream.close();
                    synchronized (c00220Kb.A00) {
                        try {
                            if (!createTempFile.renameTo(file)) {
                                if (!createTempFile.delete()) {
                                    C0Ki.A02("LightSharedPreferencesStorage", "Unable to delete temporary preferences file.");
                                }
                                throw AnonymousClass002.A0e("Failed to replace the current preference file!");
                            }
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                } catch (Throwable th2) {
                    dataOutputStream.close();
                    throw th2;
                }
            } catch (IOException e) {
                C0Ki.A06("LightSharedPreferencesImpl", "Commit to disk failed.", e);
            }
        }
    }

    public static void A02(C00650j4 c00650j4) {
        if (c00650j4.A01) {
            throw new ConcurrentModificationException("Editors shouldn't be modified during commit!");
        }
    }

    public final void A05(String str, String str2) {
        A02(this);
        if (str2 == null) {
            Map map = this.A00;
            if (str != null) {
                map.put(str, C00640j3.A0C);
                return;
            }
        } else {
            Map map2 = this.A00;
            if (str != null) {
                map2.put(str, str2);
                return;
            }
        }
        throw null;
    }
}

package X;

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

/* renamed from: X.15H, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C15H {
    public final Map A00 = new HashMap(4);
    public volatile boolean A01 = false;
    public volatile boolean A02;
    public final /* synthetic */ C15I A03;

    public static final synchronized void A02(C15H c15h) {
        synchronized (c15h) {
            c15h.A01 = false;
        }
    }

    public C15H(C15I c15i) {
        this.A03 = c15i;
    }

    public static Set A00(C15H c15h, Map map) {
        C13210yw c13210yw = new C13210yw();
        C15I c15i = c15h.A03;
        synchronized (c15i.A02) {
            Iterator A0o = AnonymousClass000.A0o(map);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                String A0U = AnonymousClass000.A0U(A0p);
                Object value = A0p.getValue();
                if (value == C15I.A0B) {
                    c15i.A04.remove(A0U);
                } else {
                    Map map2 = c15i.A04;
                    if (!value.equals(map2.get(A0U))) {
                        map2.put(A0U, value);
                    }
                }
                c13210yw.add(A0U);
            }
            c15i.A08.compareAndSet(false, AnonymousClass000.A1Q(c13210yw.isEmpty() ? 1 : 0));
        }
        map.clear();
        return c13210yw;
    }

    public static void A01(C15H c15h) {
        if (c15h.A01) {
            throw new ConcurrentModificationException("Editors shouldn't be modified during commit!");
        }
    }

    public static boolean A03(C15H c15h) {
        HashMap hashMap;
        int i;
        C15I c15i = c15h.A03;
        AtomicBoolean atomicBoolean = c15i.A08;
        if (!atomicBoolean.get()) {
            return true;
        }
        synchronized (c15i.A02) {
            atomicBoolean.set(false);
            hashMap = new HashMap(c15i.A04);
        }
        try {
            C15G c15g = c15i.A01;
            File file = (File) c15g.A01.get();
            File createTempFile = File.createTempFile(C000200j.A0E(file.getName(), "."), ".tmp", file.getParentFile());
            DataOutputStream dataOutputStream = new DataOutputStream(new BufferedOutputStream(new FileOutputStream(createTempFile), AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN));
            try {
                dataOutputStream.writeByte(1);
                dataOutputStream.writeInt(hashMap.size());
                Iterator A0o = AnonymousClass000.A0o(hashMap);
                while (A0o.hasNext()) {
                    Map.Entry A0p = AnonymousClass000.A0p(A0o);
                    String A0U = AnonymousClass000.A0U(A0p);
                    Object value = A0p.getValue();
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
                            throw AnonymousClass000.A0E(AnonymousClass000.A0M(value.getClass(), AnonymousClass000.A0h("Unsupported type: ")));
                        }
                        i = 6;
                    }
                    dataOutputStream.write(i);
                    dataOutputStream.writeUTF(A0U);
                    switch (i) {
                        case 0:
                            dataOutputStream.writeBoolean(AnonymousClass000.A1V(value));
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
                                dataOutputStream.writeUTF(AnonymousClass000.A0T(it));
                            }
                            break;
                    }
                }
                dataOutputStream.close();
                synchronized (c15g.A00) {
                    try {
                        if (!createTempFile.renameTo(file)) {
                            if (!createTempFile.delete()) {
                                C0H2.A02("LightSharedPreferencesStorage", "Unable to delete temporary preferences file.");
                            }
                            throw C06910gm.A0Y("Failed to replace the current preference file!");
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                return true;
            } catch (Throwable th2) {
                dataOutputStream.close();
                throw th2;
            }
        } catch (IOException e) {
            if (!C0H2.A01.A4j(5)) {
                return false;
            }
            C0H2.A01.A8Y("LightSharedPreferencesImpl", "Commit to disk failed.", e);
            return false;
        }
    }

    public final boolean A04() {
        Map map;
        C15I c15i = this.A03;
        synchronized (this) {
            if (this.A01) {
                throw AnonymousClass001.A0I("Trying to freeze an editor that is already frozen!");
            }
            this.A01 = true;
            map = this.A00;
        }
        try {
            Set A00 = A00(this, map);
            if (A00.isEmpty()) {
                A02(this);
                return true;
            }
            C15I.A01(c15i, A00);
            return A03(this);
        } finally {
            A02(this);
        }
    }
}

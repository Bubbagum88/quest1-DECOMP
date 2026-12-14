package kotlin;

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
/* renamed from: X.2Le, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Le {
    public final Map<String, Object> A00 = C1Ge.A0p(4);
    public volatile boolean A01 = false;
    public volatile boolean A02;
    public final /* synthetic */ C08712Ld A03;

    public static final synchronized void A02(C2Le c2Le) {
        synchronized (c2Le) {
            c2Le.A01 = false;
        }
    }

    public final void A03() {
        Map<String, Object> map;
        synchronized (this) {
            if (this.A01) {
                throw AnonymousClass002.A05("Trying to freeze an editor that is already frozen!");
            }
            this.A01 = true;
            map = this.A00;
        }
        try {
            Set A00 = A00(this, map);
            if (!A00.isEmpty()) {
                C08712Ld c08712Ld = this.A03;
                C08712Ld.A03(c08712Ld, A00);
                c08712Ld.A08.execute(new Runnable() { // from class: X.2Ls
                    public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$EditorImpl$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C2Le.A01(C2Le.this);
                    }
                });
            }
        } finally {
            A02(this);
        }
    }

    public C2Le(C08712Ld c08712Ld) {
        this.A03 = c08712Ld;
    }

    public static Set A00(C2Le c2Le, Map map) {
        C08822Lx c08822Lx = new C08822Lx();
        C08712Ld c08712Ld = c2Le.A03;
        synchronized (c08712Ld.A03) {
            Iterator A0t = AnonymousClass001.A0t(map);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                String A0f = AnonymousClass001.A0f(A0w);
                Object value = A0w.getValue();
                if (value == C08712Ld.A0C) {
                    c08712Ld.A05.remove(A0f);
                } else {
                    Map<String, Object> map2 = c08712Ld.A05;
                    if (!value.equals(map2.get(A0f))) {
                        map2.put(A0f, value);
                    }
                }
                c08822Lx.add(A0f);
            }
            c08712Ld.A09.compareAndSet(false, AnonymousClass001.A1P(c08822Lx.isEmpty() ? 1 : 0));
        }
        map.clear();
        return c08822Lx;
    }

    public static void A01(C2Le c2Le) {
        HashMap hashMap;
        int i;
        C08712Ld c08712Ld = c2Le.A03;
        AtomicBoolean atomicBoolean = c08712Ld.A09;
        if (atomicBoolean.get()) {
            synchronized (c08712Ld.A03) {
                atomicBoolean.set(false);
                hashMap = new HashMap(c08712Ld.A05);
            }
            try {
                C2Jd c2Jd = c08712Ld.A02;
                File file = c2Jd.A01.get();
                File createTempFile = File.createTempFile(C03K.A05(file.getName(), "."), ".tmp", file.getParentFile());
                DataOutputStream dataOutputStream = new DataOutputStream(new BufferedOutputStream(new FileOutputStream(createTempFile), 512));
                try {
                    dataOutputStream.writeByte(1);
                    dataOutputStream.writeInt(hashMap.size());
                    Iterator A0t = AnonymousClass001.A0t(hashMap);
                    while (A0t.hasNext()) {
                        Map.Entry A0w = AnonymousClass001.A0w(A0t);
                        String A0f = AnonymousClass001.A0f(A0w);
                        Object value = A0w.getValue();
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
                                throw AnonymousClass001.A0M(AnonymousClass001.A0W(value.getClass(), AnonymousClass001.A0j("Unsupported type: ")));
                            }
                            i = 6;
                        }
                        dataOutputStream.write(i);
                        dataOutputStream.writeUTF(A0f);
                        switch (i) {
                            case 0:
                                dataOutputStream.writeBoolean(AnonymousClass001.A1Y(value));
                                break;
                            case 1:
                                dataOutputStream.writeInt(C1Gc.A07(value));
                                break;
                            case 2:
                                dataOutputStream.writeLong(C1Ge.A06(value));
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
                                    dataOutputStream.writeUTF(AnonymousClass001.A0d(it));
                                }
                                break;
                        }
                    }
                    dataOutputStream.close();
                    synchronized (c2Jd.A00) {
                        try {
                            if (!createTempFile.renameTo(file)) {
                                if (!createTempFile.delete()) {
                                    C0P1.A02("LightSharedPreferencesStorage", "Unable to delete temporary preferences file.");
                                }
                                throw AnonymousClass001.A0J("Failed to replace the current preference file!");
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
                C0P1.A06("LightSharedPreferencesImpl", "Commit to disk failed.", e);
            }
        }
    }
}

package com.facebook.crudolib.prefs;

import X.AbstractC10410d4;
import X.AbstractC15820nT;
import X.AbstractC19850vf;
import X.AnonymousClass000;
import X.C12060fs;
import X.C13U;
import X.C222611x;
import X.C226213n;
import X.InterfaceC17660rC;
import android.os.Handler;
import android.os.Looper;
import android.os.StrictMode;
import android.os.Trace;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.crudolib.prefs.LightSharedPreferencesImpl;
import java.io.BufferedInputStream;
import java.io.DataInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.lang.Thread;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public final class LightSharedPreferencesImpl {
    public static final Object A0C = new Object();
    public static final Handler A0D = new Handler(Looper.getMainLooper());
    public C226213n A00;
    public Throwable A01;
    public final C222611x A02;
    public final Object A03;
    public final Thread A04;
    public final Map A05;
    public final Map<String, Object> A06;
    public final Map A07;
    public final CountDownLatch A08;
    public final Executor A09;
    public final AtomicBoolean A0A;
    public volatile boolean A0B;
    public final String _name;

    public /* synthetic */ LightSharedPreferencesImpl(String str, Executor executor, InterfaceC17660rC interfaceC17660rC, boolean z) throws C13U {
        final C226213n c226213n = new C226213n();
        this._name = str;
        this.A03 = new Object();
        this.A02 = new C222611x(interfaceC17660rC);
        this.A00 = c226213n;
        this.A07 = new HashMap();
        this.A05 = new HashMap();
        this.A06 = new HashMap();
        this.A0A = new AtomicBoolean(false);
        this.A09 = executor;
        this.A08 = new CountDownLatch(1);
        if (z) {
            this.A04 = null;
            A02(this);
        } else {
            Thread thread = new Thread(new Runnable() { // from class: X.12c
                public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$1";

                @Override // java.lang.Runnable
                public final void run() throws C13U {
                    LightSharedPreferencesImpl lightSharedPreferencesImpl = this.A00;
                    Thread threadCurrentThread = Thread.currentThread();
                    threadCurrentThread.setPriority(threadCurrentThread.getPriority());
                    LightSharedPreferencesImpl.A02(lightSharedPreferencesImpl);
                }
            }, AbstractC10410d4.A0G("LSP-", A01(str)));
            this.A04 = thread;
            A05(thread, Math.max(Thread.currentThread().getPriority() - 1, 1));
            thread.start();
        }
    }

    private final RuntimeException A00(Exception exc, String str) {
        return AnonymousClass000.A0e(AbstractC10410d4.A0V("LightSharedPreferences threw an exception for Key: ", str, "; Raw file: ", this.A02.A01()), exc);
    }

    public static final String A01(String str) {
        boolean z;
        StringBuilder sb = new StringBuilder(str.length());
        char[] charArray = str.toCharArray();
        int length = charArray.length;
        int i = 0;
        boolean z2 = false;
        while (i < length) {
            char c = charArray[i];
            if (c >= '9' ? c != '9' : c < '0') {
                z = false;
            } else {
                z = true;
                if (z2) {
                    i++;
                    z2 = z;
                } else {
                    c = '#';
                }
            }
            sb.append(c);
            i++;
            z2 = z;
        }
        return sb.toString();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r11v0, types: [java.lang.Boolean] */
    /* JADX WARN: Type inference failed for: r11v1, types: [java.util.AbstractCollection, java.util.HashSet] */
    /* JADX WARN: Type inference failed for: r11v2, types: [java.lang.Integer] */
    /* JADX WARN: Type inference failed for: r11v3, types: [java.lang.Long] */
    /* JADX WARN: Type inference failed for: r11v4, types: [java.lang.Float] */
    /* JADX WARN: Type inference failed for: r11v5, types: [java.lang.Double] */
    /* JADX WARN: Type inference failed for: r11v6, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r11v7, types: [java.lang.String] */
    public static final void A02(LightSharedPreferencesImpl lightSharedPreferencesImpl) throws C13U {
        int unsignedByte;
        ?? ValueOf;
        Method method = AbstractC19850vf.A03;
        Trace.beginSection("LightSharedPreferences.tryLoadSharedPreference");
        String strA0G = AbstractC10410d4.A0G("LightSharedPreferences.init: ", A01(lightSharedPreferencesImpl._name));
        Trace.beginSection(strA0G.substring(0, Math.min(strA0G.length(), StringTreeSet.OFFSET_BASE_ENCODING)));
        try {
            synchronized (lightSharedPreferencesImpl.A03) {
                C222611x c222611x = lightSharedPreferencesImpl.A02;
                Map map = lightSharedPreferencesImpl.A06;
                File file = c222611x.A01.get();
                if (file.exists()) {
                    try {
                        try {
                            DataInputStream dataInputStream = new DataInputStream(new BufferedInputStream(new FileInputStream(file), 512));
                            try {
                                unsignedByte = dataInputStream.readUnsignedByte();
                            } catch (Throwable th) {
                                try {
                                    throw th;
                                } catch (Throwable th2) {
                                    AbstractC15820nT.A00(dataInputStream, th);
                                    throw th2;
                                }
                            }
                            if (unsignedByte != 1) {
                                throw new C13U(AbstractC10410d4.A0C("Expected version 1; got ", unsignedByte));
                            }
                            int i = dataInputStream.readInt();
                            while (true) {
                                int i2 = i - 1;
                                if (i > 0) {
                                    int unsignedByte2 = dataInputStream.readUnsignedByte();
                                    String utf = dataInputStream.readUTF();
                                    switch (unsignedByte2) {
                                        case 0:
                                            ValueOf = Boolean.valueOf(dataInputStream.readBoolean());
                                            continue;
                                            map.put(utf, ValueOf);
                                            i = i2;
                                        case 1:
                                            ValueOf = Integer.valueOf(dataInputStream.readInt());
                                            continue;
                                            map.put(utf, ValueOf);
                                            i = i2;
                                        case 2:
                                            ValueOf = Long.valueOf(dataInputStream.readLong());
                                            continue;
                                            map.put(utf, ValueOf);
                                            i = i2;
                                        case 3:
                                            ValueOf = Float.valueOf(dataInputStream.readFloat());
                                            continue;
                                            map.put(utf, ValueOf);
                                            i = i2;
                                        case 4:
                                            ValueOf = Double.valueOf(dataInputStream.readDouble());
                                            continue;
                                            map.put(utf, ValueOf);
                                            i = i2;
                                        case 5:
                                            ValueOf = dataInputStream.readUTF();
                                            continue;
                                            map.put(utf, ValueOf);
                                            i = i2;
                                        case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                                            int i3 = dataInputStream.readInt();
                                            ValueOf = new HashSet(i3);
                                            while (true) {
                                                int i4 = i3 - 1;
                                                if (i3 > 0) {
                                                    String utf2 = dataInputStream.readUTF();
                                                    C12060fs.A0L(utf2);
                                                    ValueOf.add(utf2);
                                                    i3 = i4;
                                                } else {
                                                    continue;
                                                    map.put(utf, ValueOf);
                                                    i = i2;
                                                }
                                            }
                                        default:
                                            throw new IllegalArgumentException(AbstractC10410d4.A0C("Unsupported type with ordinal: ", unsignedByte2));
                                    }
                                    throw th;
                                }
                                dataInputStream.close();
                            }
                        } catch (C13U | ArrayStoreException | IllegalArgumentException e) {
                            C222611x.A00(c222611x, file, e, true);
                        }
                    } catch (IOException e2) {
                        C222611x.A00(c222611x, file, e2, false);
                    }
                }
            }
        } finally {
            lightSharedPreferencesImpl.A0B = true;
            lightSharedPreferencesImpl.A00 = null;
            lightSharedPreferencesImpl.A08.countDown();
            Trace.endSection();
            Trace.endSection();
        }
    }

    public static final void A03(LightSharedPreferencesImpl lightSharedPreferencesImpl) throws InterruptedException {
        if (lightSharedPreferencesImpl.A0B) {
            return;
        }
        CountDownLatch countDownLatch = lightSharedPreferencesImpl.A08;
        if (countDownLatch.getCount() == 1) {
            StrictMode.noteSlowCall("Blocked on LightSharedPreferences Init");
        }
        String strA0G = AbstractC10410d4.A0G("LightSharedPreferences.waitIfNotLoaded: ", A01(lightSharedPreferencesImpl._name));
        String strSubstring = strA0G.substring(0, Math.min(strA0G.length(), StringTreeSet.OFFSET_BASE_ENCODING));
        Method method = AbstractC19850vf.A03;
        Trace.beginSection(strSubstring);
        while (!lightSharedPreferencesImpl.A0B) {
            Thread thread = lightSharedPreferencesImpl.A04;
            if (thread != null && thread.getState() != Thread.State.TERMINATED && lightSharedPreferencesImpl.A00 != null) {
                int priority = Thread.currentThread().getPriority();
                synchronized (lightSharedPreferencesImpl) {
                    if (priority > thread.getPriority()) {
                        A05(thread, priority);
                    }
                }
            }
            try {
                continue;
                countDownLatch.await();
                break;
            } catch (InterruptedException unused) {
            }
        }
        Trace.endSection();
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 com.facebook.crudolib.prefs.LightSharedPreferencesImpl) */
    public static final synchronized void A04(LightSharedPreferencesImpl lightSharedPreferencesImpl, Set set) {
        synchronized (lightSharedPreferencesImpl) {
            Throwable th = new Throwable("commit stack");
            Iterator it = set.iterator();
            while (it.hasNext()) {
                String str = (String) it.next();
                lightSharedPreferencesImpl.A06(th, lightSharedPreferencesImpl.A05);
                Map map = (Map) lightSharedPreferencesImpl.A07.get(str);
                if (map != null) {
                    lightSharedPreferencesImpl.A06(th, map);
                }
            }
            lightSharedPreferencesImpl.A01 = null;
        }
    }

    public static final void A05(Thread thread, int i) {
        try {
            thread.setPriority(i);
        } catch (IllegalArgumentException e) {
            if (thread.getState() != Thread.State.TERMINATED) {
                throw new IllegalArgumentException(AbstractC10410d4.A0P("Failed to set thread priority - thread state:", thread.getState().name(), " priority:", i), e);
            }
        }
    }

    private final void A06(final Throwable th, Map map) {
        for (Map.Entry entry : map.entrySet()) {
            entry.getKey();
            ((Handler) entry.getValue()).post(new Runnable() { // from class: X.12p
                public static final String __redex_internal_original_name = "LightSharedPreferencesImpl$notifyListeners$1";

                @Override // java.lang.Runnable
                public final void run() {
                    this.A00.A01 = th;
                    throw AnonymousClass000.A0a("onSharedPreferenceChanged");
                }
            });
        }
    }

    public final int A07(String str, int i) throws InterruptedException {
        A03(this);
        synchronized (this.A03) {
            try {
                Integer num = (Integer) this.A06.get(str);
                if (num != null) {
                    i = num.intValue();
                }
            } catch (ClassCastException e) {
                throw A00(e, str);
            }
        }
        return i;
    }

    public final long A08(String str, long j) throws InterruptedException {
        A03(this);
        synchronized (this.A03) {
            try {
                Long l = (Long) this.A06.get(str);
                if (l != null) {
                    j = l.longValue();
                }
            } catch (ClassCastException e) {
                throw A00(e, str);
            }
        }
        return j;
    }

    public final String A09(String str, String str2) throws InterruptedException {
        A03(this);
        synchronized (this.A03) {
            try {
                String str3 = (String) this.A06.get(str);
                if (str3 != null) {
                    str2 = str3;
                }
            } catch (ClassCastException e) {
                throw A00(e, str);
            }
        }
        return str2;
    }

    public final boolean A0A(String str) throws InterruptedException {
        boolean zBooleanValue;
        A03(this);
        synchronized (this.A03) {
            try {
                Boolean bool = (Boolean) this.A06.get(str);
                zBooleanValue = bool != null ? bool.booleanValue() : false;
            } catch (ClassCastException e) {
                throw A00(e, str);
            }
        }
        return zBooleanValue;
    }
}

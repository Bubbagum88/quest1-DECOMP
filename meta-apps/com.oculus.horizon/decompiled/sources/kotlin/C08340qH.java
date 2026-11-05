package kotlin;

import java.util.Arrays;
import java.util.Enumeration;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import javax.net.ssl.SSLSession;

/* renamed from: X.0qH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08340qH extends C2Ij {
    public static C08340qH A04 = new C08340qH();
    public volatile int A02 = 32;
    public volatile int A03 = 60;
    public final Map<C0qI, SSLSession> A01 = new LinkedHashMap<C0qI, SSLSession>() { // from class: X.0qM
        @Override // java.util.LinkedHashMap
        public final boolean removeEldestEntry(Map.Entry<C0qI, SSLSession> entry) {
            if (this.this$0.A02 <= 0 || size() <= this.this$0.A02) {
                return false;
            }
            remove(entry.getKey());
            if (this.this$0.A00 == null) {
                return false;
            }
            AnonymousClass000.A0D(C003303x.A0G(entry.getKey().A01)).delete();
            return false;
        }
    };
    public C0Wy A00 = new C0Wy();

    /* JADX WARN: Removed duplicated region for block: B:31:0x006d A[Catch: 2SS -> 0x00cd, all -> 0x00d0, TryCatch #0 {, blocks: (B:3:0x0001, B:5:0x0010, B:7:0x0014, B:8:0x0019, B:15:0x002f, B:26:0x0042, B:27:0x0043, B:29:0x0047, B:31:0x006d, B:33:0x0073, B:35:0x009c, B:36:0x00a2, B:38:0x00a6, B:39:0x00b9, B:41:0x00c0), top: B:52:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00cd  */
    @Override // javax.net.ssl.SSLSessionContext
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized javax.net.ssl.SSLSession getSession(byte[] r12) {
        /*
            r11 = this;
            monitor-enter(r11)
            X.0qI r5 = new X.0qI     // Catch: java.lang.Throwable -> Ld0
            r5.<init>(r12)     // Catch: java.lang.Throwable -> Ld0
            java.util.Map<X.0qI, javax.net.ssl.SSLSession> r3 = r11.A01     // Catch: java.lang.Throwable -> Ld0
            java.lang.Object r4 = r3.get(r5)     // Catch: java.lang.Throwable -> Ld0
            X.2Ih r4 = (kotlin.C2Ih) r4     // Catch: java.lang.Throwable -> Ld0
            if (r4 != 0) goto L6b
            X.0Wy r0 = r11.A00     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            if (r0 == 0) goto L6b
            r7 = 0
            java.lang.String r0 = kotlin.C003303x.A0G(r12)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.io.FileInputStream r6 = new java.io.FileInputStream     // Catch: java.lang.Throwable -> L43 kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r6.<init>(r0)     // Catch: java.lang.Throwable -> L43 kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.io.ObjectInputStream r2 = new java.io.ObjectInputStream     // Catch: java.lang.Throwable -> L3e
            r2.<init>(r6)     // Catch: java.lang.Throwable -> L3e
            java.lang.Object r1 = r2.readObject()     // Catch: java.lang.Throwable -> L35
            boolean r0 = r1 instanceof kotlin.C08380qN     // Catch: java.lang.Throwable -> L33
            if (r0 == 0) goto L2c
            r7 = r1
        L2c:
            r2.close()     // Catch: java.lang.Throwable -> L3e
            r6.close()     // Catch: java.lang.Throwable -> L43 java.lang.Throwable -> L43 kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            goto L43
        L33:
            r0 = move-exception
            goto L37
        L35:
            r0 = move-exception
            r1 = r7
        L37:
            r2.close()     // Catch: java.lang.Throwable -> L3a
        L3a:
            throw r0     // Catch: java.lang.Throwable -> L3b
        L3b:
            r0 = move-exception
            r7 = r1
            goto L3f
        L3e:
            r0 = move-exception
        L3f:
            r6.close()     // Catch: java.lang.Throwable -> L42
        L42:
            throw r0     // Catch: java.lang.Throwable -> L43 java.lang.Throwable -> L43 kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
        L43:
            X.0qN r7 = (kotlin.C08380qN) r7     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            if (r7 == 0) goto L6b
            java.lang.String r2 = r7.sni     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            int r1 = r7.port     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.lang.String r0 = r7.cipher     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            X.2Ih r4 = new X.2Ih     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r4.<init>(r11, r2, r0, r1)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.util.Map<java.lang.Byte, java.security.cert.Certificate[]> r0 = r7.certs     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r4.A07(r0)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.util.LinkedHashSet<X.2Ii> r0 = r7.psks     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r4.A06(r0)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            long r0 = java.lang.System.currentTimeMillis()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r4.A04(r0)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            X.0qI r0 = new X.0qI     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r0.<init>(r12)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r3.put(r0, r4)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
        L6b:
            if (r4 == 0) goto Lcd
            boolean r0 = r4.isValid()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            if (r0 == 0) goto Lb9
            java.lang.String r6 = r4.getPeerHost()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            int r10 = r4.getPeerPort()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.lang.String r7 = r4.getCipherSuite()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            X.2Ih r3 = new X.2Ih     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r3.<init>(r11, r6, r7, r10)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            X.2Ii r2 = r4.A00()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.util.Map r1 = r4.A03()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            byte r0 = r2.A00()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.lang.Byte r0 = java.lang.Byte.valueOf(r0)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.lang.Object r0 = r1.get(r0)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.security.cert.Certificate[] r0 = (java.security.cert.Certificate[]) r0     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            if (r0 == 0) goto La2
            r3.A05(r2)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r3.A08(r0)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
        La2:
            X.0Wy r1 = r11.A00     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            if (r1 == 0) goto Lce
            byte[] r0 = r5.A01     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.util.LinkedHashSet r8 = r4.A02()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.util.Map r9 = r4.A03()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            X.0qN r5 = new X.0qN     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r5.<init>(r6, r7, r8, r9, r10)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r1.A00(r5, r0)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            goto Lce
        Lb9:
            r3.remove(r5)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            X.0Wy r0 = r11.A00     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            if (r0 == 0) goto Lcd
            byte[] r0 = r5.A01     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.lang.String r0 = kotlin.C003303x.A0G(r0)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            java.io.File r0 = kotlin.AnonymousClass000.A0D(r0)     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
            r0.delete()     // Catch: kotlin.C2SS -> Lcd java.lang.Throwable -> Ld0
        Lcd:
            r3 = 0
        Lce:
            monitor-exit(r11)
            return r3
        Ld0:
            r0 = move-exception
            monitor-exit(r11)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08340qH.getSession(byte[]):javax.net.ssl.SSLSession");
    }

    @Override // javax.net.ssl.SSLSessionContext
    public final Enumeration<byte[]> getIds() {
        final Iterator it = Arrays.asList(this.A01.values().toArray(new SSLSession[0])).iterator();
        return new Enumeration<byte[]>() { // from class: X.0qJ
            public SSLSession A00;

            @Override // java.util.Enumeration
            public final boolean hasMoreElements() {
                SSLSession sSLSession;
                if (this.A00 != null) {
                    return true;
                }
                do {
                    Iterator it2 = it;
                    if (!it2.hasNext()) {
                        this.A00 = null;
                        return false;
                    }
                    sSLSession = (SSLSession) it2.next();
                } while (!sSLSession.isValid());
                this.A00 = sSLSession;
                return true;
            }

            @Override // java.util.Enumeration
            public final /* bridge */ /* synthetic */ byte[] nextElement() {
                if (!hasMoreElements()) {
                    throw AnonymousClass001.A04();
                }
                byte[] id = this.A00.getId();
                this.A00 = null;
                return id;
            }
        };
    }

    @Override // javax.net.ssl.SSLSessionContext
    public final void setSessionCacheSize(int i) throws IllegalArgumentException {
        if (i < 0) {
            throw AnonymousClass000.A0H("Cache size < 0");
        }
        this.A02 = i;
    }

    @Override // javax.net.ssl.SSLSessionContext
    public final void setSessionTimeout(int i) throws IllegalArgumentException {
        if (i < 0) {
            throw AnonymousClass000.A0H("Timeout < 0");
        }
        this.A03 = i;
        Map<C0qI, SSLSession> map = this.A01;
        synchronized (map) {
            Iterator<SSLSession> it = map.values().iterator();
            while (it.hasNext()) {
                if (!it.next().isValid()) {
                    it.remove();
                }
            }
        }
    }

    public static C08340qH A02() {
        return A04;
    }

    @Override // javax.net.ssl.SSLSessionContext
    public final int getSessionCacheSize() {
        return this.A02;
    }

    @Override // javax.net.ssl.SSLSessionContext
    public final int getSessionTimeout() {
        return this.A03;
    }
}

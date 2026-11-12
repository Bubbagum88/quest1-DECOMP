package X;

import android.os.Build;
import android.os.SystemClock;
import android.os.Trace;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.Writer;
import java.nio.ByteBuffer;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.Queue;
import java.util.Set;

/* renamed from: X.16y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC233316y<T> {
    public C233617b A00;
    public C234817r A01;

    /* JADX WARN: Incorrect inner types in field signature: LX/16y<TT;>.Batch; */
    public C17B A02;
    public final int A03;
    public final C233216x A04;
    public final C17V A09;
    public final Set A07 = new HashSet();
    public final Queue<C235517y> A06 = new LinkedList();
    public final char[] A08 = new char[1024];
    public final ByteBuffer A05 = ByteBuffer.allocate(2048);

    public AbstractC233316y(C232616r c232616r, C233216x c233216x, C17V c17v, int i) {
        this.A03 = i;
        this.A04 = c233216x;
        this.A09 = c17v;
        this.A01 = new C234817r(new C233617b(null, c232616r.A00()), c17v);
    }

    public final void A01() throws IOException {
        C17B c17b = this.A02;
        if (c17b != null) {
            try {
                c17b.A03.close();
                c17b.A01.A01();
            } catch (IOException unused) {
            }
            this.A02 = null;
        }
    }

    public final void A02(C235517y c235517y) throws Throwable {
        long jElapsedRealtime;
        C17B c17bA00;
        C234817r c234817r;
        Writer writer;
        C17V c17v;
        C17T c17tA01;
        int iIncrementAndGet;
        C015506x c015506x;
        C17B c17b = this.A02;
        if (c17b == null || !c17b.A01.A06(this)) {
            A01();
            C233617b c233617b = this.A00;
            String str = (c233617b == null || (c015506x = c233617b.A01) == null) ? null : c015506x.A01;
            C17B c17b2 = this.A02;
            if (!(this instanceof AnonymousClass177)) {
                AnonymousClass174 anonymousClass174 = (AnonymousClass174) this;
                int i = 0;
                do {
                    File file = anonymousClass174.A01;
                    String str2 = str;
                    if (str == null) {
                        str2 = "null";
                    }
                    File fileA0R = AnonymousClass000.A0R(file, str2);
                    String str3 = anonymousClass174.A02;
                    File fileA0R2 = AnonymousClass000.A0R(AnonymousClass000.A0R(fileA0R, String.valueOf(C17Z.A00() / C17Z.A00)), String.valueOf(C17Z.A00() / C17Z.A01));
                    synchronized (C17Z.class) {
                        jElapsedRealtime = SystemClock.elapsedRealtime();
                    }
                    File fileA0R3 = AnonymousClass000.A0R(fileA0R2, AbstractC10410d4.A0a("batch-", String.valueOf(jElapsedRealtime), "-", str3, "-", Integer.toString(C17Z.A02.getAndIncrement()), ".json"));
                    if (c17b2 != null && fileA0R3.getCanonicalPath().equals(((C17Q) c17b2).A00.getCanonicalPath())) {
                        fileA0R3 = AnonymousClass000.A0S(AbstractC10410d4.A0G(AnonymousClass001.A0i(fileA0R3.getCanonicalPath(), r2.length() - 5), "-1.json"));
                    }
                    C17G c17gA02 = anonymousClass174.A00.A02(fileA0R3);
                    c17bA00 = null;
                    try {
                        if (c17gA02.A06(anonymousClass174)) {
                            try {
                                try {
                                    c17bA00 = AnonymousClass174.A00(c17gA02, anonymousClass174, fileA0R3);
                                } catch (FileNotFoundException unused) {
                                    c17bA00 = AnonymousClass174.A00(c17gA02, anonymousClass174, fileA0R3);
                                }
                                Iterator it = anonymousClass174.A07.iterator();
                                if (it.hasNext()) {
                                    it.next();
                                    throw AnonymousClass000.A0a("onBatchCreated");
                                }
                            } catch (Throwable th) {
                                c17gA02.A03(anonymousClass174);
                                throw th;
                            }
                        } else {
                            c17gA02.A01();
                        }
                        i++;
                        if (c17bA00 == null) {
                        }
                    } finally {
                    }
                } while (i < 3);
                throw new C236418j(AbstractC10410d4.A0K("Failed to lock batch file after ", " attempts", i));
            }
            AnonymousClass177 anonymousClass177 = (AnonymousClass177) this;
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            C17G c17gA022 = C233817e.A01().A02(byteArrayOutputStream);
            if (!c17gA022.A06(anonymousClass177)) {
                throw AnonymousClass000.A0Y("Couldn't lock newly created batch");
            }
            Iterator it2 = anonymousClass177.A07.iterator();
            if (it2.hasNext()) {
                it2.next();
                throw AnonymousClass000.A0a("onBatchCreated");
            }
            c17bA00 = new C233517a(c17gA022, anonymousClass177, byteArrayOutputStream);
            this.A02 = c17bA00;
            try {
                C17R c17r = c17bA00.A02;
                C233216x c233216x = this.A04;
                C17R.A00(c17r);
                Writer writer2 = c17r.A02;
                C17T c17tA012 = c233216x.A03.A01();
                AbstractC19840ve.A02("writeFixedData");
                try {
                    C17T.A00(c17tA012, Long.valueOf(System.currentTimeMillis()), "time");
                    C11D c11d = c233216x.A02.A00;
                    C17T.A00(c17tA012, c11d.A01, "app_id");
                    C17T.A00(c17tA012, c11d.A04, "app_ver");
                    C17T.A00(c17tA012, Integer.valueOf(c11d.A00), "build_num");
                    C17T.A00(c17tA012, 0L, "consent_state");
                    C17T.A00(c17tA012, Build.MODEL, "device");
                    C17T.A00(c17tA012, Build.VERSION.RELEASE, "os_ver");
                    C17T.A00(c17tA012, c233216x.A01.A00(), "device_id");
                    C233416z.A00().A06(c17tA012, writer2);
                    c17tA012.A01();
                    Trace.endSection();
                    C17R c17r2 = this.A02.A02;
                    c234817r = this.A01;
                    C17R.A00(c17r2);
                    writer = c17r2.A02;
                    c17v = c234817r.A01;
                    c17tA01 = c17v.A01();
                    AbstractC19840ve.A02("writeNewSessionData");
                } catch (Throwable th2) {
                    th = th2;
                    c17tA012.A01();
                }
                try {
                    C233617b c233617b2 = c234817r.A00;
                    C17T.A00(c17tA01, c233617b2.A02, "session_id");
                    synchronized (c233617b2) {
                        iIncrementAndGet = C233617b.A03.incrementAndGet();
                    }
                    C17T.A00(c17tA01, Integer.valueOf(iIncrementAndGet), "seq");
                    C015506x c015506x2 = c233617b2.A01;
                    if (c015506x2 == null) {
                        C17T.A00(c17tA01, null, "uid");
                    } else {
                        String str4 = c015506x2.A01;
                        C17T.A00(c17tA01, str4, "uid");
                        String str5 = c015506x2.A00;
                        if (!str4.equals(str5)) {
                            C17T.A00(c17tA01, str5, "account_id");
                        }
                        String strABD = c015506x2.A02.ABD();
                        if (strABD != null) {
                            C17U c17uA00 = c17v.A00();
                            C17U.A00(c17uA00, strABD);
                            c17tA01.A07(c17uA00, "claims");
                        }
                    }
                    C233416z.A00().A06(c17tA01, writer);
                    c17tA01.A01();
                    Trace.endSection();
                } catch (Throwable th3) {
                    th = th3;
                    c17tA01.A01();
                    Trace.endSection();
                    throw th;
                }
            } catch (IOException e) {
                this.A02.A01.A03(this);
                A01();
                throw e;
            }
        }
        C17B c17b3 = this.A02;
        if (c17b3 == null) {
            this.A06.add(c235517y);
            return;
        }
        while (true) {
            try {
                Queue<C235517y> queue = this.A06;
                if (queue.isEmpty()) {
                    c17b3.A02.A01(c235517y.A01);
                    c17b3.A03.flush();
                    c17b3.A00++;
                    return;
                }
                c17b3.A02.A01(queue.poll().A01);
                c17b3.A00++;
            } finally {
                c17b3.A01.A03(this);
            }
        }
    }

    public final void A03(C233617b c233617b) throws IOException {
        this.A00 = c233617b;
        this.A01 = new C234817r(c233617b, this.A09);
        C17B c17b = this.A02;
        if (c17b != null) {
            try {
                c17b.A03.close();
                c17b.A01.A01();
            } catch (IOException unused) {
            }
            this.A02 = null;
        }
    }
}

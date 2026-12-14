package com.facebook.common.c;

import android.annotation.SuppressLint;
import android.content.Context;
import android.widget.Toast;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileInputStream;
import java.io.IOException;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.ExecutorService;

@SuppressLint({"NonLiteralLogTagArgument"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class e extends com.facebook.common.c.a {
    public static final javax.a.a a = new a(0);
    static volatile boolean b = com.facebook.k.a.a();
    private static final String c = "e";
    private final javax.a.a d;
    private final javax.a.a e;
    private final ExecutorService f;
    private final Random g;
    private final javax.a.a h;
    private final com.facebook.common.time.a i;
    private final boolean j;
    private final Context k;
    private final c l;
    private volatile com.facebook.common.c.b m;
    private volatile com.facebook.common.g.a.a n;
    private volatile j o;
    private Boolean p;
    private final Map q;

    static class a implements javax.a.a {
        private a() {
        }

        /* synthetic */ a(byte b) {
            this();
        }

        @Override // javax.a.a
        public final /* synthetic */ Object get() {
            return com.facebook.acra.i.f();
        }
    }

    static class b implements Runnable {
        private final g a;
        private WeakReference b;

        public b(g gVar, Context context) {
            this.a = gVar;
            this.b = new WeakReference(context);
        }

        @Override // java.lang.Runnable
        public final void run() {
            Context context = (Context) this.b.get();
            if (context != null) {
                Toast.makeText(context, String.format("[FB-Only] SoftErrorFailHarder: %s\n%s", this.a.b, this.a.c), 1).show();
            }
        }
    }

    public e(javax.a.a aVar, javax.a.a aVar2, ExecutorService executorService, com.facebook.common.time.a aVar3, Random random) {
        this(aVar, aVar2, executorService, aVar3, random, null, null, a, false);
    }

    private e(javax.a.a aVar, javax.a.a aVar2, ExecutorService executorService, com.facebook.common.time.a aVar3, Random random, Context context, c cVar, javax.a.a aVar4, boolean z) {
        this.p = null;
        this.d = aVar;
        this.e = aVar2;
        this.f = executorService;
        this.i = aVar3;
        this.g = random;
        this.k = null;
        this.h = aVar4;
        this.l = null;
        this.j = false;
        this.q = new HashMap();
        this.n = null;
        this.o = null;
    }

    private void a() {
        if (this.p != null) {
            return;
        }
        Context context = this.k;
        if (context == null) {
            this.p = Boolean.FALSE;
            return;
        }
        FileInputStream fileInputStream = null;
        try {
            fileInputStream = context.openFileInput("soft_errors_pref");
            boolean z = true;
            if (fileInputStream.read() != 1) {
                z = false;
            }
            this.p = Boolean.valueOf(z);
            try {
                fileInputStream.close();
            } catch (IOException unused) {
            }
        } catch (IOException unused2) {
            if (fileInputStream != null) {
                try {
                    fileInputStream.close();
                } catch (IOException unused3) {
                }
            }
        } catch (Throwable th) {
            if (fileInputStream != null) {
                try {
                    fileInputStream.close();
                } catch (IOException unused4) {
                }
            }
            throw th;
        }
    }

    private Integer b(g gVar) {
        int i;
        long now = this.i.now() / 1000;
        String str = gVar.a;
        synchronized (this.q) {
            List list = (List) this.q.get(gVar.a);
            if (list != null) {
                int intValue = ((Long) list.get(1)).intValue();
                if (now - ((Long) list.get(0)).longValue() < 120 && intValue < 100) {
                    list.set(1, Long.valueOf(intValue + 1));
                    com.facebook.c.a.b.b(c, "Soft error: category '%s' message '%s' fired, but not uploading", str, gVar.b);
                    return null;
                }
                i = intValue + 1;
            } else {
                i = 1;
            }
            this.q.put(str, new ArrayList(Arrays.asList(Long.valueOf(now), 0L)));
            return Integer.valueOf(i);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x0139  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0190  */
    /* JADX WARN: Removed duplicated region for block: B:39:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:47:? A[RETURN, SYNTHETIC] */
    @Override // com.facebook.common.c.d
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void a(com.facebook.common.c.g r11) {
        /*
            Method dump skipped, instructions count: 447
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.common.c.e.a(com.facebook.common.c.g):void");
    }
}

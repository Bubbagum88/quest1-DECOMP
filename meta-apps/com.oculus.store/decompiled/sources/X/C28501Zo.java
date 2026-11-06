package X;

import android.content.Context;
import java.util.concurrent.LinkedBlockingDeque;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1Zo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28501Zo implements InterfaceC28751aH {
    public final Context A00;

    public C28501Zo(Context context) {
        this.A00 = context.getApplicationContext();
    }

    @Override // X.InterfaceC28751aH
    public final void ACD(final AbstractC28681aA abstractC28681aA) {
        final ThreadPoolExecutor threadPoolExecutor = new ThreadPoolExecutor(0, 1, 15L, TimeUnit.SECONDS, new LinkedBlockingDeque(), new ThreadFactoryC30251cs("EmojiCompatInitializer", 0));
        threadPoolExecutor.allowCoreThreadTimeOut(true);
        threadPoolExecutor.execute(new Runnable() { // from class: X.1Zg
            public static final String __redex_internal_original_name = "EmojiCompatInitializer$BackgroundDefaultLoader$$ExternalSyntheticLambda0";

            /* JADX WARN: Code restructure failed: missing block: B:14:0x003c, code lost:
            
                r9 = r4.authority;
                r10 = ((android.content.pm.PackageItemInfo) r4).packageName;
                r8 = r7.getPackageInfo(r10, 64).signatures;
                r7 = X.AnonymousClass000.A0t();
                r4 = r8.length;
                r1 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:15:0x004e, code lost:
            
                if (r1 >= r4) goto L47;
             */
            /* JADX WARN: Code restructure failed: missing block: B:16:0x0050, code lost:
            
                r7.add(r8[r1].toByteArray());
                r1 = r1 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:18:0x0068, code lost:
            
                r4 = new X.C28441Zh(r6, new X.C1Zf(r9, r10, "emojicompat-emoji-font", null, null, java.util.Collections.singletonList(r7)), X.AbstractC28731aF.A00);
                new X.C28801aM();
                r1 = r4.A05;
             */
            /* JADX WARN: Code restructure failed: missing block: B:19:0x0076, code lost:
            
                monitor-enter(r1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:20:0x0077, code lost:
            
                r4.A01 = r2;
             */
            /* JADX WARN: Code restructure failed: missing block: B:21:0x0079, code lost:
            
                monitor-exit(r1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:22:0x007a, code lost:
            
                r4.ACD(new X.C28521Zr(r3, r5, r2));
             */
            /* JADX WARN: Code restructure failed: missing block: B:23:0x0082, code lost:
            
                return;
             */
            /* JADX WARN: Code restructure failed: missing block: B:24:0x0083, code lost:
            
                r0 = move-exception;
             */
            /* JADX WARN: Code restructure failed: missing block: B:48:?, code lost:
            
                throw r0;
             */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    r15 = this;
                    X.1Zo r5 = r2
                    X.1aA r3 = r1
                    java.util.concurrent.ThreadPoolExecutor r2 = r3
                    android.content.Context r6 = r5.A00     // Catch: java.lang.Throwable -> L9c
                    r12 = 0
                    android.content.pm.PackageManager r7 = r6.getPackageManager()     // Catch: java.lang.Throwable -> L9c
                    java.lang.String r0 = "Package manager required to locate emoji font provider"
                    if (r7 == 0) goto L86
                    java.lang.String r0 = "androidx.content.action.LOAD_EMOJI_FONT"
                    android.content.Intent r1 = new android.content.Intent     // Catch: java.lang.Throwable -> L9c
                    r1.<init>(r0)     // Catch: java.lang.Throwable -> L9c
                    r0 = 0
                    java.util.List r0 = r7.queryIntentContentProviders(r1, r0)     // Catch: java.lang.Throwable -> L9c
                    java.util.Iterator r8 = r0.iterator()     // Catch: java.lang.Throwable -> L9c
                L21:
                    boolean r0 = r8.hasNext()     // Catch: java.lang.Throwable -> L9c
                    if (r0 == 0) goto L95
                    java.lang.Object r0 = r8.next()     // Catch: java.lang.Throwable -> L9c
                    android.content.pm.ResolveInfo r0 = (android.content.pm.ResolveInfo) r0     // Catch: java.lang.Throwable -> L9c
                    android.content.pm.ProviderInfo r4 = r0.providerInfo     // Catch: java.lang.Throwable -> L9c
                    if (r4 == 0) goto L21
                    android.content.pm.ApplicationInfo r0 = r4.applicationInfo     // Catch: java.lang.Throwable -> L9c
                    if (r0 == 0) goto L21
                    int r0 = r0.flags     // Catch: java.lang.Throwable -> L9c
                    r1 = 1
                    r0 = r0 & 1
                    if (r0 != r1) goto L21
                    java.lang.String r9 = r4.authority     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    java.lang.String r10 = r4.packageName     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    r0 = 64
                    android.content.pm.PackageInfo r0 = r7.getPackageInfo(r10, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    android.content.pm.Signature[] r8 = r0.signatures     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    java.util.ArrayList r7 = X.AnonymousClass000.A0t()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    int r4 = r8.length     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    r1 = 0
                L4e:
                    if (r1 >= r4) goto L5c
                    r0 = r8[r1]     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    byte[] r0 = r0.toByteArray()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    r7.add(r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    int r1 = r1 + 1
                    goto L4e
                L5c:
                    java.util.List r14 = java.util.Collections.singletonList(r7)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    java.lang.String r11 = "emojicompat-emoji-font"
                    X.1Zf r8 = new X.1Zf     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    r13 = r12
                    r8.<init>(r9, r10, r11, r12, r13, r14)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L8f java.lang.Throwable -> L9c
                    X.1aI r0 = X.AbstractC28731aF.A00     // Catch: java.lang.Throwable -> L9c
                    X.1Zh r4 = new X.1Zh     // Catch: java.lang.Throwable -> L9c
                    r4.<init>(r6, r8, r0)     // Catch: java.lang.Throwable -> L9c
                    X.1aM r0 = new X.1aM     // Catch: java.lang.Throwable -> L9c
                    r0.<init>()     // Catch: java.lang.Throwable -> L9c
                    java.lang.Object r1 = r4.A05     // Catch: java.lang.Throwable -> L9c
                    monitor-enter(r1)     // Catch: java.lang.Throwable -> L9c
                    r4.A01 = r2     // Catch: java.lang.Throwable -> L83
                    monitor-exit(r1)     // Catch: java.lang.Throwable -> L83
                    X.1Zr r0 = new X.1Zr     // Catch: java.lang.Throwable -> L9c
                    r0.<init>(r3, r5, r2)     // Catch: java.lang.Throwable -> L9c
                    r4.ACD(r0)     // Catch: java.lang.Throwable -> L9c
                    return
                L83:
                    r0 = move-exception
                    monitor-exit(r1)     // Catch: java.lang.Throwable -> L83
                    goto L9b
                L86:
                    java.lang.String r0 = java.lang.String.valueOf(r0)     // Catch: java.lang.Throwable -> L9c
                    java.lang.NullPointerException r0 = X.AnonymousClass000.A0a(r0)     // Catch: java.lang.Throwable -> L9c
                    goto L9b
                L8f:
                    r1 = move-exception
                    java.lang.String r0 = "emoji2.text.DefaultEmojiConfig"
                    android.util.Log.wtf(r0, r1)     // Catch: java.lang.Throwable -> L9c
                L95:
                    java.lang.String r0 = "EmojiCompat font provider not available on this device."
                    java.lang.RuntimeException r0 = X.AnonymousClass000.A0d(r0)     // Catch: java.lang.Throwable -> L9c
                L9b:
                    throw r0     // Catch: java.lang.Throwable -> L9c
                L9c:
                    r0 = move-exception
                    r3.A01(r0)
                    r2.shutdown()
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: X.RunnableC28431Zg.run():void");
            }
        });
    }
}

package com.oculus.ocms.library.receiver;

import android.content.Context;
import android.os.Bundle;
import android.os.ResultReceiver;
import java.util.ArrayList;
import java.util.concurrent.Callable;
import java.util.concurrent.CopyOnWriteArrayList;
import javax.annotation.Nullable;
import kotlin.C0HN;

/* loaded from: classes2.dex */
public class Q4BAppActionResultReceiver extends ResultReceiver {
    public static final String EXTRA_REMOTE_CONFIG_VERSION = "remote_config_version";
    public static final String Q4B_CONFIG_PROCESSED = "oculus.intent.action.Q4B_CONFIG_PROCESSED";
    public static final String TAG = "Q4BAppActionResultReceiver";
    public final Context mContext;

    @Nullable
    public final CopyOnWriteArrayList<String> mSynchronizedInstallList;

    @Nullable
    public final CopyOnWriteArrayList<String> mSynchronizedUninstallList;

    public Q4BAppActionResultReceiver(Context context, @Nullable ArrayList<String> arrayList, @Nullable ArrayList<String> arrayList2) {
        super(null);
        this.mSynchronizedInstallList = arrayList == null ? null : new CopyOnWriteArrayList<>(arrayList);
        this.mSynchronizedUninstallList = arrayList2 != null ? new CopyOnWriteArrayList<>(arrayList2) : null;
        this.mContext = context;
    }

    @Override // android.os.ResultReceiver
    public final void onReceiveResult(int i, final Bundle bundle) {
        C0HN.A04(new Callable<Void>() { // from class: com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver.1
            /* JADX WARN: Removed duplicated region for block: B:17:0x0045  */
            /* JADX WARN: Removed duplicated region for block: B:19:0x004c  */
            @Override // java.util.concurrent.Callable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final /* bridge */ /* synthetic */ java.lang.Void call() throws java.lang.Exception {
                /*
                    r4 = this;
                    android.os.Bundle r1 = r1
                    r3 = 0
                    if (r1 != 0) goto Ld
                    java.lang.String r1 = com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver.TAG
                    java.lang.String r0 = "Null result bundle received. Skipping"
                    kotlin.C0LP.A0H(r1, r0)
                Lc:
                    return r3
                Ld:
                    java.lang.Class<com.oculus.appmanager.info.model.InstallerResult> r0 = com.oculus.appmanager.info.model.InstallerResult.class
                    java.lang.ClassLoader r0 = r0.getClassLoader()
                    r1.setClassLoader(r0)
                    android.os.Bundle r1 = r1
                    java.lang.String r0 = "EXTRA_RESULT"
                    android.os.Parcelable r0 = r1.getParcelable(r0)
                    com.oculus.appmanager.info.model.InstallerResult r0 = (com.oculus.appmanager.info.model.InstallerResult) r0
                    if (r0 != 0) goto L77
                    java.lang.String r2 = ""
                L24:
                    java.lang.String r1 = com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver.TAG
                    java.lang.String r0 = "Received completion event for the package: %s"
                    kotlin.C0LP.A0D(r2, r1, r0)
                    com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver r0 = r2
                    java.util.concurrent.CopyOnWriteArrayList<java.lang.String> r0 = r0.mSynchronizedInstallList
                    if (r0 == 0) goto L66
                    boolean r0 = r0.contains(r2)
                    if (r0 == 0) goto L66
                    com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver r0 = r2
                    java.util.concurrent.CopyOnWriteArrayList<java.lang.String> r0 = r0.mSynchronizedInstallList
                L3b:
                    r0.remove(r2)
                L3e:
                    com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver r0 = r2
                    java.util.concurrent.CopyOnWriteArrayList<java.lang.String> r0 = r0.mSynchronizedInstallList
                    r2 = 0
                    if (r0 == 0) goto L4c
                    boolean r0 = r0.isEmpty()
                    r1 = 0
                    if (r0 == 0) goto L4d
                L4c:
                    r1 = 1
                L4d:
                    com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver r0 = r2
                    java.util.concurrent.CopyOnWriteArrayList<java.lang.String> r0 = r0.mSynchronizedUninstallList
                    if (r0 == 0) goto L59
                    boolean r0 = r0.isEmpty()
                    if (r0 == 0) goto L5a
                L59:
                    r2 = 1
                L5a:
                    if (r1 == 0) goto Lc
                    if (r2 == 0) goto Lc
                    com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver r0 = r2
                    android.content.Context r0 = r0.mContext
                    com.oculus.library.q4b.Q4BConfigProcessedNotifier.A00(r0)
                    return r3
                L66:
                    com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver r0 = r2
                    java.util.concurrent.CopyOnWriteArrayList<java.lang.String> r0 = r0.mSynchronizedUninstallList
                    if (r0 == 0) goto L3e
                    boolean r0 = r0.contains(r2)
                    if (r0 == 0) goto L3e
                    com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver r0 = r2
                    java.util.concurrent.CopyOnWriteArrayList<java.lang.String> r0 = r0.mSynchronizedUninstallList
                    goto L3b
                L77:
                    java.lang.String r2 = r0.installIdentifier
                    goto L24
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.library.receiver.Q4BAppActionResultReceiver.AnonymousClass1.call():java.lang.Object");
            }
        });
    }
}

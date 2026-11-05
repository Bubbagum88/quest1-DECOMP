package com.oculus.horizon.cloudstorage2.callable;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.cloudstorage2.CloudStorageManager;
import com.oculus.horizon.cloudstorage2.Reporter;
import com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata;
import com.oculus.library.model.App;
import java.io.File;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class WriteMetadataToFile extends SyncWork<File> {
    public static final Class<?> TAG = WriteMetadataToFile.class;
    public C0Tp _UL_mInjectionContext;
    public final App mApp;
    public final InterfaceC04230eN<CloudStorageManager> mCloudStorageManager;
    public final CloudStorage2Metadata mMetadata;

    /* JADX WARN: Removed duplicated region for block: B:18:0x005a A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x005b  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0062 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // java.util.concurrent.Callable
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.io.File call() throws java.lang.Throwable {
        /*
            r8 = this;
            java.lang.String r4 = "Failed to close FileWriter."
            X.0eN<com.oculus.horizon.cloudstorage2.CloudStorageManager> r0 = r8.mCloudStorageManager
            com.oculus.horizon.cloudstorage2.CloudStorageManager r1 = kotlin.C08530qc.A0S(r0)
            com.oculus.library.model.App r0 = r8.mApp
            java.lang.String r0 = r0.packageName
            java.lang.String r1 = com.oculus.horizon.cloudstorage2.CloudStorageManager.A00(r1, r0)
            X.0eN<com.oculus.horizon.cloudstorage2.CloudStorageManager> r0 = r8.mCloudStorageManager
            r0.get()
            java.lang.String r0 = "data.meta"
            java.io.File r3 = new java.io.File
            r3.<init>(r1, r0)
            r6 = 0
            r5 = 0
            java.io.FileWriter r7 = new java.io.FileWriter     // Catch: java.io.IOException -> L37 java.lang.Throwable -> L5e
            r7.<init>(r3)     // Catch: java.io.IOException -> L37 java.lang.Throwable -> L5e
            X.09x r1 = new X.09x     // Catch: java.io.IOException -> L35 java.lang.Throwable -> L5c
            r1.<init>()     // Catch: java.io.IOException -> L35 java.lang.Throwable -> L5c
            com.oculus.horizon.cloudstorage2.model.CloudStorage2Metadata r0 = r8.mMetadata     // Catch: java.io.IOException -> L35 java.lang.Throwable -> L5c
            java.lang.String r0 = r1.A08(r0)     // Catch: java.io.IOException -> L35 java.lang.Throwable -> L5c
            r7.write(r0)     // Catch: java.io.IOException -> L35 java.lang.Throwable -> L5c
            r7.close()     // Catch: java.io.IOException -> L50
            goto L58
        L35:
            r6 = move-exception
            goto L3a
        L37:
            r0 = move-exception
            r7 = r6
            r6 = r0
        L3a:
            java.lang.Class<?> r2 = com.oculus.horizon.cloudstorage2.callable.WriteMetadataToFile.TAG     // Catch: java.lang.Throwable -> L5c
            java.lang.String r1 = "Failed to write meta data file."
            java.lang.Object[] r0 = new java.lang.Object[r5]     // Catch: java.lang.Throwable -> L5c
            kotlin.C0Qr.A07(r2, r1, r6, r0)     // Catch: java.lang.Throwable -> L5c
            if (r7 == 0) goto L58
            r7.close()     // Catch: java.io.IOException -> L49
            goto L58
        L49:
            r1 = move-exception
            java.lang.Object[] r0 = new java.lang.Object[r5]
            kotlin.C0Qr.A07(r2, r4, r1, r0)
            goto L58
        L50:
            r6 = move-exception
            java.lang.Class<?> r1 = com.oculus.horizon.cloudstorage2.callable.WriteMetadataToFile.TAG
            java.lang.Object[] r0 = new java.lang.Object[r5]
            kotlin.C0Qr.A07(r1, r4, r6, r0)
        L58:
            if (r6 != 0) goto L5b
            return r3
        L5b:
            throw r6
        L5c:
            r3 = move-exception
            goto L60
        L5e:
            r3 = move-exception
            r7 = r6
        L60:
            if (r7 == 0) goto L6e
            r7.close()     // Catch: java.io.IOException -> L66
            throw r3
        L66:
            r2 = move-exception
            java.lang.Class<?> r1 = com.oculus.horizon.cloudstorage2.callable.WriteMetadataToFile.TAG
            java.lang.Object[] r0 = new java.lang.Object[r5]
            kotlin.C0Qr.A07(r1, r4, r2, r0)
        L6e:
            throw r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.cloudstorage2.callable.WriteMetadataToFile.call():java.io.File");
    }

    @Inject
    public WriteMetadataToFile(InterfaceC04240eO interfaceC04240eO, @Assisted Reporter reporter, @Assisted CloudStorage2Metadata cloudStorage2Metadata, @Assisted App app) {
        super(reporter);
        this.mCloudStorageManager = C08530qc.A0G(AnonymousClass123.A57);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mApp = app;
        this.mMetadata = cloudStorage2Metadata;
    }
}

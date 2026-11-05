package com.oculus.ocms.cloudbackup;

import android.content.Context;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0019\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\tR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/cloudbackup/BackupWorkerExecutor;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "execute", "", "inputData", "Landroidx/work/Data;", "(Landroidx/work/Data;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "fbandroid.java.com.oculus.ocms.cloudbackup.cloudbackup"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class BackupWorkerExecutor {

    @NotNull
    public final Context context;

    public BackupWorkerExecutor(@NotNull Context context) {
        C03900dT.A01(1, context);
        this.context = context;
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x00b5  */
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A00(@org.jetbrains.annotations.NotNull kotlin.C09321ui r14, @org.jetbrains.annotations.NotNull kotlin.InterfaceC03290bb<? super kotlin.C03120b7> r15) throws java.lang.Throwable {
        /*
            r13 = this;
            boolean r0 = r15 instanceof com.oculus.ocms.cloudbackup.BackupWorkerExecutor$execute$1
            if (r0 == 0) goto Lb5
            r3 = r15
            com.oculus.ocms.cloudbackup.BackupWorkerExecutor$execute$1 r3 = (com.oculus.ocms.cloudbackup.BackupWorkerExecutor$execute$1) r3
            int r2 = r3.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto Lb5
            int r2 = r2 - r1
            r3.label = r2
        L12:
            java.lang.Object r2 = r3.result
            X.0bj r7 = kotlin.EnumC03350bj.COROUTINE_SUSPENDED
            int r0 = r3.label
            r1 = 1
            if (r0 == 0) goto L4e
            if (r0 != r1) goto Lbc
            java.lang.Object r6 = r3.L$1
            com.oculus.ocms.cloudbackup.CloudBackupManager r6 = (com.oculus.ocms.cloudbackup.CloudBackupManager) r6
            java.lang.Object r14 = r3.L$0
            X.1ui r14 = (kotlin.C09321ui) r14
            kotlin.C03110b2.A00(r2)
        L28:
            r2 = -1
            java.lang.String r1 = "period_override"
            java.util.Map<java.lang.String, java.lang.Object> r0 = r14.A00
            java.lang.Object r1 = r0.get(r1)
            boolean r0 = r1 instanceof java.lang.Integer
            if (r0 == 0) goto L4c
            int r0 = kotlin.C08530qc.A01(r1)
            if (r0 == r2) goto L4c
            java.lang.Integer r1 = new java.lang.Integer
            r1.<init>(r0)
            int r0 = r1.intValue()
            if (r0 == 0) goto L49
        L46:
            r6.A02(r1)
        L49:
            X.0b7 r0 = kotlin.C03120b7.A00
            return r0
        L4c:
            r1 = 0
            goto L46
        L4e:
            kotlin.C03110b2.A00(r2)
            android.content.Context r0 = r13.context
            com.oculus.ocms.cloudbackup.CloudBackupManager r6 = com.oculus.ocms.cloudbackup.CloudBackupManager.Companion.A00(r0)
            r3.L$0 = r14
            r3.L$1 = r6
            r3.label = r1
            X.0CS r8 = kotlin.C08540qd.A10(r3)
            com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin r5 = com.oculus.ocms.cloudbackup.model.CloudBackupRequestOrigin.NightOwlJob
            com.oculus.ocms.cloudbackup.BackupWorkerExecutor$execute$2$1 r4 = new com.oculus.ocms.cloudbackup.BackupWorkerExecutor$execute$2$1
            r4.<init>()
            r3 = 0
            com.oculus.libraryapi.OVRLibrary r0 = r6.ovrLibrary
            com.oculus.library.model.App[] r12 = r0.A0H()
            kotlin.C03900dT.A03(r12)
            java.util.ArrayList r10 = kotlin.AnonymousClass000.A0j()
            int r11 = r12.length
            r9 = 0
        L78:
            if (r9 >= r11) goto L8c
            r2 = r12[r9]
            com.oculus.library.model.AppStatus r1 = r2.status
            com.oculus.library.model.AppStatus r0 = com.oculus.library.model.AppStatus.INSTALLED
            if (r1 != r0) goto L89
            boolean r0 = r2.isCloudBackupEnabled
            if (r0 == 0) goto L89
            r10.add(r2)
        L89:
            int r9 = r9 + 1
            goto L78
        L8c:
            java.util.ArrayList r2 = kotlin.C08520qb.A0q(r10)
            java.util.Iterator r1 = r10.iterator()
        L94:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto La6
            java.lang.Object r0 = r1.next()
            com.oculus.library.model.App r0 = (com.oculus.library.model.App) r0
            java.lang.String r0 = r0.packageName
            r2.add(r0)
            goto L94
        La6:
            com.oculus.ocms.cloudbackup.model.BackupInput r0 = new com.oculus.ocms.cloudbackup.model.BackupInput
            r0.<init>(r5, r2, r3)
            r6.A01(r0, r4)
            java.lang.Object r0 = r8.A00()
            if (r0 != r7) goto L28
            return r7
        Lb5:
            com.oculus.ocms.cloudbackup.BackupWorkerExecutor$execute$1 r3 = new com.oculus.ocms.cloudbackup.BackupWorkerExecutor$execute$1
            r3.<init>(r13, r15)
            goto L12
        Lbc:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.cloudbackup.BackupWorkerExecutor.A00(X.1ui, X.0bb):java.lang.Object");
    }
}

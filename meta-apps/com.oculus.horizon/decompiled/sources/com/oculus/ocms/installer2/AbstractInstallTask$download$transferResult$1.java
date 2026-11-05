package com.oculus.ocms.installer2;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.horizon.push.FbnsPushNotificationHandler;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C03930dX;
import kotlin.C08530qc;
import kotlin.C0C1;
import kotlin.EnumC03350bj;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0003\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005H\u008a@"}, d2 = {"<anonymous>", "", FbnsPushNotificationHandler.EXTRA_PUSH_DELETE_COUNT, "", "throwable", ""}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.AbstractInstallTask$download$transferResult$1", f = "AbstractInstallTask.kt", i = {}, l = {215}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AbstractInstallTask$download$transferResult$1 extends AnonymousClass044 implements C0C1<Integer, Throwable, InterfaceC03290bb<? super Boolean>, Object> {
    public final /* synthetic */ C03930dX<InstallTaskStatusCode> $downloadError;
    public /* synthetic */ int I$0;
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ AbstractInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/AbstractInstallTask;LX/0dX<Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;>;LX/0bb<-Lcom/oculus/ocms/installer2/AbstractInstallTask$download$transferResult$1;>;)V */
    public AbstractInstallTask$download$transferResult$1(AbstractInstallTask abstractInstallTask, InterfaceC03290bb interfaceC03290bb, C03930dX c03930dX) {
        super(interfaceC03290bb, 3);
        this.this$0 = abstractInstallTask;
        this.$downloadError = c03930dX;
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [T, com.oculus.ocms.installer2.common.InstallTaskStatusCode] */
    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        EnumC03350bj enumC03350bj = EnumC03350bj.COROUTINE_SUSPENDED;
        int i = this.label;
        boolean z = false;
        if (i == 0) {
            C03110b2.A00(obj);
            int i2 = this.I$0;
            Throwable th = (Throwable) this.L$0;
            if (i2 < 0) {
                if (th != null) {
                    C03930dX<InstallTaskStatusCode> c03930dX = this.$downloadError;
                    th.getLocalizedMessage();
                    c03930dX.element = InstallTaskStatusCode.DownloadFileTransferUnFinished;
                }
                return Boolean.valueOf(z);
            }
            AbstractInstallTask abstractInstallTask = this.this$0;
            this.label = 1;
            long j = abstractInstallTask.downloadedBytes;
            boolean zA1N = AnonymousClass000.A1N((j > 0L ? 1 : (j == 0L ? 0 : -1)));
            long j2 = i2;
            long j3 = j + j2;
            abstractInstallTask.downloadedBytes = j3;
            long j4 = abstractInstallTask.downloadedBytesSinceTaskStart + j2;
            abstractInstallTask.downloadedBytesSinceTaskStart = j4;
            long jCurrentTimeMillis = System.currentTimeMillis();
            long j5 = j3 - abstractInstallTask.lastProgressByteMark;
            long j6 = jCurrentTimeMillis - abstractInstallTask.lastProgressTsMark;
            long j7 = jCurrentTimeMillis - abstractInstallTask.taskExecutionTsSinceTaskStart;
            boolean zA1N2 = AnonymousClass000.A1N((j3 > abstractInstallTask.A04().downloadable_total_bytes ? 1 : (j3 == abstractInstallTask.A04().downloadable_total_bytes ? 0 : -1)));
            boolean z2 = j5 >= AbstractInstallTask.MIN_PROGRESS_CHUNK && j6 >= 1000;
            if (zA1N || z2 || zA1N2) {
                long j8 = j4 / j7;
                InstallJobControl installJobControl = (InstallJobControl) getA02().A2X(InstallJobControl.INSTANCE);
                if (installJobControl != null) {
                    installJobControl.A0C(abstractInstallTask.A04().binary_id, jCurrentTimeMillis, abstractInstallTask.downloadedBytes, j8, zA1N2);
                    abstractInstallTask.lastProgressByteMark = abstractInstallTask.downloadedBytes;
                    abstractInstallTask.lastProgressTsMark = jCurrentTimeMillis;
                }
                throw AnonymousClass001.A01("Missing JobControl context!");
            }
            if (C03120b7.A00 == enumC03350bj) {
                return enumC03350bj;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
            }
            C03110b2.A00(obj);
        }
        Thread.sleep(0L);
        InstallJobControl installJobControl2 = (InstallJobControl) C08530qc.A0u(this);
        if (installJobControl2 != null) {
            if (installJobControl2.stopReason == null) {
                z = true;
            }
            return Boolean.valueOf(z);
        }
        throw AnonymousClass001.A01("Missing JobControl context!");
    }

    @Override // kotlin.C0C1
    public final /* bridge */ /* synthetic */ Object A4D(Integer num, Throwable th, InterfaceC03290bb<? super Boolean> interfaceC03290bb) {
        int iIntValue = num.intValue();
        AbstractInstallTask$download$transferResult$1 abstractInstallTask$download$transferResult$1 = new AbstractInstallTask$download$transferResult$1(this.this$0, interfaceC03290bb, this.$downloadError);
        abstractInstallTask$download$transferResult$1.I$0 = iIntValue;
        abstractInstallTask$download$transferResult$1.L$0 = th;
        return abstractInstallTask$download$transferResult$1.A02(C03120b7.A00);
    }
}

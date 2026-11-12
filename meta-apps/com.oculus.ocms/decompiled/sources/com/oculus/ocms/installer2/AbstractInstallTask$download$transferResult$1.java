package com.oculus.ocms.installer2;

import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.AnonymousClass067;
import kotlin.C03100Yw;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C0IA;
import kotlin.C0LP;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0003\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005H\u008a@"}, d2 = {"<anonymous>", "", "count", "", "throwable", ""}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.AbstractInstallTask$download$transferResult$1", f = "AbstractInstallTask.kt", i = {}, l = {215}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class AbstractInstallTask$download$transferResult$1 extends AnonymousClass067 implements C0IA<Integer, Throwable, InterfaceC03180aC<? super Boolean>, Object> {
    public final /* synthetic */ C03100Yw<InstallTaskStatusCode> $downloadError;
    public /* synthetic */ int I$0;
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ AbstractInstallTask this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/AbstractInstallTask;LX/0Yw<Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;>;LX/0aC<-Lcom/oculus/ocms/installer2/AbstractInstallTask$download$transferResult$1;>;)V */
    public AbstractInstallTask$download$transferResult$1(AbstractInstallTask abstractInstallTask, InterfaceC03180aC interfaceC03180aC, C03100Yw c03100Yw) {
        super(interfaceC03180aC, 3);
        this.this$0 = abstractInstallTask;
        this.$downloadError = c03100Yw;
    }

    /* JADX WARN: Type inference failed for: r0v4, types: [T, com.oculus.ocms.installer2.common.InstallTaskStatusCode] */
    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
        int i = this.label;
        boolean z = false;
        if (i == 0) {
            C03320ak.A00(obj);
            int i2 = this.I$0;
            Throwable th = (Throwable) this.L$0;
            if (i2 < 0) {
                if (th != null) {
                    AbstractInstallTask abstractInstallTask = this.this$0;
                    C03100Yw<InstallTaskStatusCode> c03100Yw = this.$downloadError;
                    C0LP.A0G(abstractInstallTask.TAG, AnonymousClass008.A06("Received file transfer exception: ", th.getLocalizedMessage()));
                    c03100Yw.element = InstallTaskStatusCode.DownloadFileTransferUnFinished;
                }
                return Boolean.valueOf(z);
            }
            AbstractInstallTask abstractInstallTask2 = this.this$0;
            this.label = 1;
            long j = abstractInstallTask2.downloadedBytes;
            boolean zA1B = AnonymousClass000.A1B((j > 0L ? 1 : (j == 0L ? 0 : -1)));
            long j2 = i2;
            long j3 = j + j2;
            abstractInstallTask2.downloadedBytes = j3;
            long j4 = abstractInstallTask2.downloadedBytesSinceTaskStart + j2;
            abstractInstallTask2.downloadedBytesSinceTaskStart = j4;
            long jCurrentTimeMillis = System.currentTimeMillis();
            long j5 = j3 - abstractInstallTask2.lastProgressByteMark;
            long j6 = jCurrentTimeMillis - abstractInstallTask2.lastProgressTsMark;
            long j7 = jCurrentTimeMillis - abstractInstallTask2.taskExecutionTsSinceTaskStart;
            boolean zA1B2 = AnonymousClass000.A1B((j3 > abstractInstallTask2.A04().downloadable_total_bytes ? 1 : (j3 == abstractInstallTask2.A04().downloadable_total_bytes ? 0 : -1)));
            boolean z2 = j5 >= AbstractInstallTask.MIN_PROGRESS_CHUNK && j6 >= 1000;
            if (zA1B || z2 || zA1B2) {
                long j8 = j4 / j7;
                InstallJobControl installJobControl = (InstallJobControl) getA02().A2X(InstallJobControl.INSTANCE);
                if (installJobControl != null) {
                    installJobControl.A0C(abstractInstallTask2.A04().binary_id, jCurrentTimeMillis, abstractInstallTask2.downloadedBytes, j8, zA1B2);
                    abstractInstallTask2.lastProgressByteMark = abstractInstallTask2.downloadedBytes;
                    abstractInstallTask2.lastProgressTsMark = jCurrentTimeMillis;
                }
                throw C04780kz.A0o("Missing JobControl context!");
            }
            if (C03310ae.A00 == enumC03160a3) {
                return enumC03160a3;
            }
        } else {
            if (i != 1) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
        }
        Thread.sleep(0L);
        InstallJobControl installJobControl2 = (InstallJobControl) C04780kz.A13(this);
        if (installJobControl2 != null) {
            if (installJobControl2.stopReason == null) {
                z = true;
            }
            return Boolean.valueOf(z);
        }
        throw C04780kz.A0o("Missing JobControl context!");
    }

    @Override // kotlin.C0IA
    public final /* bridge */ /* synthetic */ Object A3z(Integer num, Throwable th, InterfaceC03180aC<? super Boolean> interfaceC03180aC) {
        int iIntValue = num.intValue();
        AbstractInstallTask$download$transferResult$1 abstractInstallTask$download$transferResult$1 = new AbstractInstallTask$download$transferResult$1(this.this$0, interfaceC03180aC, this.$downloadError);
        abstractInstallTask$download$transferResult$1.I$0 = iIntValue;
        abstractInstallTask$download$transferResult$1.L$0 = th;
        return abstractInstallTask$download$transferResult$1.A00(C03310ae.A00);
    }
}

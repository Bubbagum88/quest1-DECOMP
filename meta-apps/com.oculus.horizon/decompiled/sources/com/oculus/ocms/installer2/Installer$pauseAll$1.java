package com.oculus.ocms.installer2;

import android.content.Context;
import android.os.ResultReceiver;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.StopReason;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass006;
import kotlin.AnonymousClass044;
import kotlin.C03110b2;
import kotlin.C03120b7;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0C4;
import kotlin.C1zH;
import kotlin.C26F;
import kotlin.C27G;
import kotlin.EnumC03350bj;
import kotlin.InterfaceC03290bb;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$pauseAll$1", f = "Installer.kt", i = {}, l = {364}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$pauseAll$1 extends AnonymousClass044 implements C0C4<C1zH, InterfaceC03290bb<? super C03120b7>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ StopReason $pauseReason;
    public final /* synthetic */ InstallerRequestData.PauseRequestData $requestData;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/Installer;Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;Landroid/content/Context;Lcom/oculus/ocms/installer2/common/StopReason;LX/0bb<-Lcom/oculus/ocms/installer2/Installer$pauseAll$1;>;)V */
    public Installer$pauseAll$1(Context context, Installer installer, InstallerRequestData.PauseRequestData pauseRequestData, StopReason stopReason, InterfaceC03290bb interfaceC03290bb) {
        super(interfaceC03290bb, 2);
        this.this$0 = installer;
        this.$requestData = pauseRequestData;
        this.$context = context;
        this.$pauseReason = stopReason;
    }

    @Override // kotlin.C0CR
    @NotNull
    public final InterfaceC03290bb<C03120b7> A03(@Nullable Object obj, @NotNull InterfaceC03290bb<?> interfaceC03290bb) {
        return new Installer$pauseAll$1(this.$context, this.this$0, this.$requestData, this.$pauseReason, interfaceC03290bb);
    }

    @Override // kotlin.C0CR
    @Nullable
    public final Object A02(@NotNull Object obj) throws Throwable {
        EnumC03350bj enumC03350bj = EnumC03350bj.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03110b2.A00(obj);
            ConcurrentHashMap<String, InstallJobControl> concurrentHashMap = this.this$0.activeJobMap;
            ArrayList arrayListA0k = AnonymousClass000.A0k(concurrentHashMap.size());
            Iterator itA0n = AnonymousClass000.A0n(concurrentHashMap);
            while (itA0n.hasNext()) {
                arrayListA0k.add(AnonymousClass000.A0p(itA0n).getKey());
            }
            List listA02 = AnonymousClass006.A02(arrayListA0k);
            List<InstallJobControl> list = this.this$0.waitingJobList;
            ArrayList arrayListA0q = C08520qb.A0q(list);
            Iterator<T> it = list.iterator();
            while (it.hasNext()) {
                arrayListA0q.add(((InstallJobControl) it.next()).data.packageName);
            }
            List listA03 = AnonymousClass006.A03(arrayListA0q, listA02);
            InstallerRequestData.PauseRequestData pauseRequestData = this.$requestData;
            String str = pauseRequestData.requestOrigin;
            ResultReceiver resultReceiver = pauseRequestData.callback;
            String str2 = pauseRequestData.requestUUID;
            C03900dT.A01(3, str2);
            InstallerRequestData.PauseRequestData pauseRequestData2 = new InstallerRequestData.PauseRequestData(resultReceiver, str, str2, listA03);
            Installer installer = this.this$0;
            StopReason stopReason = this.$pauseReason;
            C03900dT.A01(2, stopReason);
            C27G c27gA01 = C26F.A01(null, new Installer$pause$1(installer, pauseRequestData2, stopReason, null), installer.installRequestHandler, 3);
            this.label = 1;
            if (c27gA01.A4Y(this) == enumC03350bj) {
                return enumC03350bj;
            }
        } else {
            if (i != 1) {
                throw AnonymousClass000.A0J("call to 'resume' before 'invoke' with coroutine");
            }
            C03110b2.A00(obj);
        }
        return C03120b7.A00;
    }

    @Override // kotlin.C0C4
    public final /* bridge */ /* synthetic */ Object A4C(C1zH c1zH, InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        return ((Installer$pauseAll$1) C08540qd.A0z(interfaceC03290bb, c1zH, this)).A02(C03120b7.A00);
    }
}

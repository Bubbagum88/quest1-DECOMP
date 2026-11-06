package com.oculus.ocms.installer2;

import android.content.Context;
import android.os.ResultReceiver;
import com.oculus.ocms.installer2.InstallerRequestData;
import com.oculus.ocms.installer2.common.StopReason;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass005;
import kotlin.AnonymousClass067;
import kotlin.C03310ae;
import kotlin.C03320ak;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0IB;
import kotlin.C0Z0;
import kotlin.C1SU;
import kotlin.C1b6;
import kotlin.EnumC03160a3;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "com.oculus.ocms.installer2.Installer$pauseAll$1", f = "Installer.kt", i = {}, l = {364}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class Installer$pauseAll$1 extends AnonymousClass067 implements C0IB<C1SU, InterfaceC03180aC<? super C03310ae>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ StopReason $pauseReason;
    public final /* synthetic */ InstallerRequestData.PauseRequestData $requestData;
    public int label;
    public final /* synthetic */ Installer this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/ocms/installer2/Installer;Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;Landroid/content/Context;Lcom/oculus/ocms/installer2/common/StopReason;LX/0aC<-Lcom/oculus/ocms/installer2/Installer$pauseAll$1;>;)V */
    public Installer$pauseAll$1(Context context, Installer installer, InstallerRequestData.PauseRequestData pauseRequestData, StopReason stopReason, InterfaceC03180aC interfaceC03180aC) {
        super(interfaceC03180aC, 2);
        this.this$0 = installer;
        this.$requestData = pauseRequestData;
        this.$context = context;
        this.$pauseReason = stopReason;
    }

    @Override // kotlin.AbstractC01330Ij
    @NotNull
    public final InterfaceC03180aC<C03310ae> A01(@Nullable Object obj, @NotNull InterfaceC03180aC<?> interfaceC03180aC) {
        return new Installer$pauseAll$1(this.$context, this.this$0, this.$requestData, this.$pauseReason, interfaceC03180aC);
    }

    @Override // kotlin.AbstractC01330Ij
    @Nullable
    public final Object A00(@NotNull Object obj) throws Throwable {
        EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
        int i = this.label;
        if (i == 0) {
            C03320ak.A00(obj);
            ConcurrentHashMap<String, InstallJobControl> concurrentHashMap = this.this$0.activeJobMap;
            ArrayList arrayListA0d = AnonymousClass000.A0d(concurrentHashMap.size());
            Iterator itA0g = AnonymousClass000.A0g(concurrentHashMap);
            while (itA0g.hasNext()) {
                arrayListA0d.add(AnonymousClass000.A0h(itA0g).getKey());
            }
            List listA02 = AnonymousClass005.A02(arrayListA0d);
            List<InstallJobControl> list = this.this$0.waitingJobList;
            ArrayList arrayListA0y = C04780kz.A0y(list);
            Iterator<T> it = list.iterator();
            while (it.hasNext()) {
                arrayListA0y.add(((InstallJobControl) it.next()).data.packageName);
            }
            List listA04 = AnonymousClass005.A04(arrayListA0y, listA02);
            InstallerRequestData.PauseRequestData pauseRequestData = this.$requestData;
            String str = pauseRequestData.requestOrigin;
            ResultReceiver resultReceiver = pauseRequestData.callback;
            String str2 = pauseRequestData.requestUUID;
            C0Z0.A06(str2, 3);
            C1b6 c1b6A08 = this.this$0.A08(new InstallerRequestData.PauseRequestData(resultReceiver, str, str2, listA04), this.$pauseReason);
            this.label = 1;
            if (c1b6A08.A49(this) == enumC03160a3) {
                return enumC03160a3;
            }
        } else {
            if (i != 1) {
                throw C04780kz.A0i();
            }
            C03320ak.A00(obj);
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0IB
    public final /* bridge */ /* synthetic */ Object A3y(C1SU c1su, InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        return ((Installer$pauseAll$1) C04790l0.A0z(interfaceC03180aC, c1su, this)).A00(C03310ae.A00);
    }
}

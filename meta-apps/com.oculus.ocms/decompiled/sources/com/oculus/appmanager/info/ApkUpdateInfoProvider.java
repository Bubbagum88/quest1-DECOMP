package com.oculus.appmanager.info;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.google.common.collect.ImmutableList;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoModule;
import com.oculus.appmanager.info.database.ApkUpdateExtrasManager;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.debug.DebugMode;
import com.oculus.debug.DebugModule6d062c5b;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.errorreporting.interfaces.InterfacesModule;
import com.oculus.extras.Extras;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C01750Nw;
import kotlin.C0FB;
import kotlin.C0FE;
import kotlin.C11i;
import kotlin.InterfaceC02600Ui;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class ApkUpdateInfoProvider extends C0FE<ApkUpdateInfo> {
    public ApkUpdateInfoProvider(InterfaceC02600Ui interfaceC02600Ui) {
        super(interfaceC02600Ui);
    }

    /* JADX WARN: Incorrect types in method signature: (JLjava/lang/String;Lcom/oculus/appmanager/info/ApkUpdateInfoContract$UpdateType;JJZZZJLjava/lang/String;Lcom/oculus/appmanager/info/model/RequestOrigin;Lcom/google/common/collect/ImmutableList<Ljava/lang/Long;>;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/extras/Extras;Ljava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)Lcom/oculus/appmanager/info/ApkUpdateInfo; */
    public final ApkUpdateInfo A00(ImmutableList immutableList, ApkUpdateInfoContract.UpdateType updateType, RequestOrigin requestOrigin, Extras extras, String str, String str2, String str3, String str4, String str5, @Nullable String str6, String str7, String str8, @Nullable String str9, @Nullable String str10, @Nullable Map map, @Nullable long j, @Nullable long j2, @Nullable long j3, @Nullable long j4, @Nullable boolean z, boolean z2, @Nullable boolean z3) {
        Context contextA00 = C0FB.A00();
        C0FB.A01(getScopeAwareInjector().A2w());
        try {
            C01750Nw.A03(this);
            return new ApkUpdateInfo(immutableList, updateType, (ApkUpdateInfoDispatcher) C11i.A03(InfoModule.UL_id._UL__ULSEP_com_oculus_appmanager_info_ApkUpdateInfoDispatcher_ULSEP_BINDING_ID, this, null), (ApkUpdateExtrasManager) C11i.A03(InfoModule.UL_id._UL__ULSEP_com_oculus_appmanager_info_database_ApkUpdateExtrasManager_ULSEP_BINDING_ID, this, null), requestOrigin, (DebugMode) C11i.A03(DebugModule6d062c5b.UL_id._UL__ULSEP_com_oculus_debug_DebugMode_ULSEP_BINDING_ID, this, null), (IErrorReporter) C11i.A03(InterfacesModule.UL_id._UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID, this, null), extras, str, str2, str3, str4, str5, str6, str7, str8, str9, str10, map, j, j2, j3, j4, z, z2, z3);
        } finally {
            C01750Nw.A02();
            C0FB.A01(contextA00);
        }
    }
}

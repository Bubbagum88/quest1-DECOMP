package com.oculus.horizon.platformplugin;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.horizon.logging.LoggingModulee742bd4c;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.horizon.media_session.MediaSessionLifecycleManager;
import com.oculus.horizon.media_session.Media_sessionModule1cca6169;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.horizon.profile.UserProfileModule;
import com.oculus.horizon.vr.VRStateManager;
import com.oculus.horizon.vr.VrModule73643c53;
import com.oculus.managed.ManagedMode;
import com.oculus.managed.ManagedModuleec22670e;
import kotlin.AbstractC008808k;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08570qg;
import kotlin.C08f;
import kotlin.C0UQ;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class PlatformPluginManagerMethodAutoProvider extends AbstractC008808k<PlatformPluginManager> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context contextA09 = C08520qb.A09(this);
        try {
            Context contextA06 = C08530qc.A06(this);
            VRStateManager vRStateManager = (VRStateManager) C08570qg.A03(VrModule73643c53.UL_id._UL__ULSEP_com_oculus_horizon_vr_VRStateManager_ULSEP_BINDING_ID, this, null);
            UserProfileHelper userProfileHelper = (UserProfileHelper) C08570qg.A03(UserProfileModule.UL_id._UL__ULSEP_com_oculus_horizon_profile_UserProfileHelper_ULSEP_BINDING_ID, this, null);
            return new PlatformPluginManager(contextA06, (OculusLogger) C08570qg.A03(LoggingModulee742bd4c.UL_id._UL__ULSEP_com_oculus_horizon_logging_OculusLogger_ULSEP_BINDING_ID, this, null), (MediaSessionLifecycleManager) C08570qg.A03(Media_sessionModule1cca6169.UL_id._UL__ULSEP_com_oculus_horizon_media_ULUNDERSCORE_session_MediaSessionLifecycleManager_ULSEP_BINDING_ID, this, null), userProfileHelper, vRStateManager, (ManagedMode) C08570qg.A03(ManagedModuleec22670e.UL_id._UL__ULSEP_com_oculus_managed_ManagedMode_ULSEP_BINDING_ID, this, null));
        } finally {
            C0UQ.A02();
            C08f.A01(contextA09);
        }
    }
}

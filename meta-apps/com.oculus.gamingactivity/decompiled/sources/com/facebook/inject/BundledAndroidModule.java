package com.facebook.inject;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.UL;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class BundledAndroidModule extends AbstractLibraryModule {

    public static final class UL_id {
        public static final int _UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID = UL.id._UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_facebook_inject_ULExperiments_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_facebook_inject_ULExperiments_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID = UL.id._UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_facebook_auth_viewercontext_ViewerContextManager_ULSEP_com_facebook_auth_viewercontext_ViewerContextManagerForContext_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_facebook_auth_viewercontext_ViewerContextManager_ULSEP_com_facebook_auth_viewercontext_ViewerContextManagerForContext_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_facebook_auth_viewercontext_ViewerContextManager_ULSEP_com_facebook_auth_viewercontext_ViewerContextManagerForApp_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_facebook_auth_viewercontext_ViewerContextManager_ULSEP_com_facebook_auth_viewercontext_ViewerContextManagerForApp_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_facebook_inject_InjectorLike_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_facebook_inject_InjectorLike_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_facebook_inject_ULLogger_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_facebook_inject_ULLogger_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_facebook_inject_FbInjector_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_facebook_inject_FbInjector_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_facebook_inject_InjectionContextHelper_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_facebook_inject_InjectionContextHelper_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_facebook_inject_ApplicationScope_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_facebook_inject_ApplicationScope_ULSEP_BINDING_ID;
        public static final int _UL__ULSEP_com_facebook_inject_ContextScope_ULSEP_BINDING_ID = UL.id._UL__ULSEP_com_facebook_inject_ContextScope_ULSEP_BINDING_ID;
    }

    public static final Context _UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_ACCESS_METHOD(InjectorLike injectorLike) {
        return (Context) UL.factorymap.get(UL_id._UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID, injectorLike, (Object) null);
    }
}

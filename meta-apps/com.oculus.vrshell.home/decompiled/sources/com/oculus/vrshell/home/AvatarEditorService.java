package com.oculus.vrshell.home;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.modules.codegen.ServiceModule;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AvatarEditorService extends CommonService {
    protected String getAvatarEditorServiceVersion() {
        return com.oculus.common.build.BuildConfig.PROVIDER_SUFFIX;
    }

    public AvatarEditorService() {
        super(ServiceModule.ServiceType.AVATAR_EDITOR);
    }
}

package com.oculus.installer;

import android.app.Application;
import android.content.pm.PackageInfo;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.oculus.os.PackageMetadata;
import com.oculus.os.PackageMetadataCollector;
import javax.inject.Inject;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class SourceStampUtils {
    public static volatile SourceStampUtils _UL__ULSEP_com_oculus_installer_SourceStampUtils_ULSEP_INSTANCE;

    @Inject
    public SourceStampUtils() {
    }

    public static final PackageMetadata.SourceStampDisposition A00(PackageInfo packageInfo) {
        return PackageMetadataCollector.sourceStampDisposition(packageInfo);
    }
}

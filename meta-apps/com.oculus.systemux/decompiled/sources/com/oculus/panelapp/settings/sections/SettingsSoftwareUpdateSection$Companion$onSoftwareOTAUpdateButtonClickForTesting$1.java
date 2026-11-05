package com.oculus.panelapp.settings.sections;

import android.os.StatFs;
import com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsSoftwareUpdateSection.kt */
@Metadata
/* loaded from: classes2.dex */
/* synthetic */ class SettingsSoftwareUpdateSection$Companion$onSoftwareOTAUpdateButtonClickForTesting$1 extends FunctionReferenceImpl implements Function1<String, StatFs> {
    SettingsSoftwareUpdateSection$Companion$onSoftwareOTAUpdateButtonClickForTesting$1(Object obj) {
        super(1, obj, SettingsSoftwareUpdateSection.Companion.StatFsFactory.class, "create", "create(Ljava/lang/String;)Landroid/os/StatFs;", 0);
    }

    @Override // kotlin.jvm.functions.Function1
    @NotNull
    public final StatFs invoke(@Nullable String str) {
        return ((SettingsSoftwareUpdateSection.Companion.StatFsFactory) this.receiver).create(str);
    }
}

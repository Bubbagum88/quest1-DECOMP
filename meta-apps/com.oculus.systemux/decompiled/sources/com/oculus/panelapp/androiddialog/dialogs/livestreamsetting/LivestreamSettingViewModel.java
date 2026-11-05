package com.oculus.panelapp.androiddialog.dialogs.livestreamsetting;

import androidx.databinding.BaseObservable;
import java.util.ArrayList;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: LivestreamSettingViewModel.kt */
@Metadata
/* loaded from: classes.dex */
public final class LivestreamSettingViewModel extends BaseObservable {

    @Nullable
    private String selectedAudience;

    @Nullable
    private String selectedPage;

    @Nullable
    private String selectedProfile;

    @NotNull
    private List<String> selectedToggles = new ArrayList();

    @Nullable
    public final String getSelectedProfile() {
        return this.selectedProfile;
    }

    public final void setSelectedProfile(@Nullable String str) {
        this.selectedProfile = str;
    }

    @Nullable
    public final String getSelectedPage() {
        return this.selectedPage;
    }

    public final void setSelectedPage(@Nullable String str) {
        this.selectedPage = str;
    }

    @Nullable
    public final String getSelectedAudience() {
        return this.selectedAudience;
    }

    public final void setSelectedAudience(@Nullable String str) {
        this.selectedAudience = str;
    }

    @NotNull
    public final List<String> getSelectedToggles() {
        return this.selectedToggles;
    }

    public final void setSelectedToggles(@NotNull List<String> list) {
        Intrinsics.checkNotNullParameter(list, "<set-?>");
        this.selectedToggles = list;
    }
}

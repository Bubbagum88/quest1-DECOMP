package com.oculus.panelapp.socialsettings.views;

import androidx.databinding.Bindable;
import com.oculus.common.socialtablet.prefs.KeysKt;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.socialsettings.BR;
import java.util.Locale;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001B\u0007\b\u0016¢\u0006\u0002\u0010\u0002J\u0006\u0010\u0018\u001a\u00020\u0019J\b\u0010\u001a\u001a\u00020\u0007H\u0007J\b\u0010\u001b\u001a\u00020\u0007H\u0007J\b\u0010\u001c\u001a\u00020\u0007H\u0007J\u000e\u0010\u001d\u001a\u00020\u00192\u0006\u0010\u0006\u001a\u00020\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R$\u0010\b\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0007@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\b\u0010\t\"\u0004\b\n\u0010\u000bR$\u0010\f\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0007@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\f\u0010\t\"\u0004\b\r\u0010\u000bR\u0010\u0010\u000e\u001a\u0004\u0018\u00010\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u001e\u0010\u0010\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0007@BX\u0082\u000e¢\u0006\b\n\u0000\"\u0004\b\u0011\u0010\u000bR$\u0010\u0012\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0007@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0013\u0010\t\"\u0004\b\u0014\u0010\u000bR$\u0010\u0015\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u0007@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0016\u0010\t\"\u0004\b\u0017\u0010\u000b¨\u0006\u001e"}, d2 = {"Lcom/oculus/panelapp/socialsettings/views/SocialSettingsFeaturesViewModel;", "Landroidx/databinding/BaseObservable;", "()V", "ELIGIBLE_COUNTRY", "", "ELIGIBLE_LANGUAGE", "value", "", "isSmartComposeEnabled", "()Z", "setSmartComposeEnabled", "(Z)V", "isSmartReplyEnabled", "setSmartReplyEnabled", "preferences", "Lcom/oculus/os/PreferencesManager;", "varIsLoaded", "setVarIsLoaded", "varPassQuickReplyGK", "getVarPassQuickReplyGK", "setVarPassQuickReplyGK", "varPassSmartComposeGK", "getVarPassSmartComposeGK", "setVarPassSmartComposeGK", "destroy", "", "getIsLoaded", "getPassQuickReplyGK", "getPassSmartComposeGK", "setIsLoaded", "arvr.apps.SystemUX.PanelApps.SocialSettings.socialsettings_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SocialSettingsFeaturesViewModel extends C3xn {

    @NotNull
    public final String ELIGIBLE_COUNTRY = "US";

    @NotNull
    public final String ELIGIBLE_LANGUAGE = "en";
    public boolean isSmartComposeEnabled;
    public boolean isSmartReplyEnabled;

    @Nullable
    public PreferencesManager preferences;
    public boolean varIsLoaded;
    public boolean varPassQuickReplyGK;
    public boolean varPassSmartComposeGK;

    public final void destroy() {
        this.preferences = null;
    }

    private final void setVarIsLoaded(boolean z) {
        this.varIsLoaded = z;
        notifyPropertyChanged(BR.isLoaded);
    }

    @Bindable
    /* renamed from: getIsLoaded, reason: from getter */
    public final boolean getVarIsLoaded() {
        return this.varIsLoaded;
    }

    @Bindable
    /* renamed from: getPassQuickReplyGK, reason: from getter */
    public final boolean getVarPassQuickReplyGK() {
        return this.varPassQuickReplyGK;
    }

    @Bindable
    public final boolean getPassSmartComposeGK() {
        return this.varPassSmartComposeGK && Locale.getDefault().getCountry().equals(this.ELIGIBLE_COUNTRY) && Locale.getDefault().getLanguage().equals(this.ELIGIBLE_LANGUAGE);
    }

    public final boolean getVarPassQuickReplyGK() {
        return this.varPassQuickReplyGK;
    }

    public final boolean getVarPassSmartComposeGK() {
        return this.varPassSmartComposeGK;
    }

    /* renamed from: isSmartComposeEnabled, reason: from getter */
    public final boolean getIsSmartComposeEnabled() {
        return this.isSmartComposeEnabled;
    }

    /* renamed from: isSmartReplyEnabled, reason: from getter */
    public final boolean getIsSmartReplyEnabled() {
        return this.isSmartReplyEnabled;
    }

    public final void setSmartComposeEnabled(boolean z) {
        this.isSmartComposeEnabled = z;
        PreferencesManager preferencesManager = this.preferences;
        if (preferencesManager != null) {
            preferencesManager.set(KeysKt.IS_SMART_COMPOSE_ENABLED, z);
        }
    }

    public final void setSmartReplyEnabled(boolean z) {
        this.isSmartReplyEnabled = z;
        PreferencesManager preferencesManager = this.preferences;
        if (preferencesManager != null) {
            preferencesManager.set(KeysKt.IS_SMART_REPLY_ENABLED, z);
        }
    }

    public final void setVarPassQuickReplyGK(boolean z) {
        this.varPassQuickReplyGK = z;
    }

    public final void setVarPassSmartComposeGK(boolean z) {
        this.varPassSmartComposeGK = z;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0032, code lost:
    
        if (r1.booleanValue() == false) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0056, code lost:
    
        if (r1.booleanValue() != false) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public SocialSettingsFeaturesViewModel() {
        /*
            r4 = this;
            r4.<init>()
            java.lang.String r0 = "US"
            r4.ELIGIBLE_COUNTRY = r0
            java.lang.String r0 = "en"
            r4.ELIGIBLE_LANGUAGE = r0
            com.oculus.os.PreferencesManager r3 = new com.oculus.os.PreferencesManager
            r3.<init>()
            r4.preferences = r3
            java.lang.String r0 = "is_smart_reply_enabled"
            android.util.Pair r1 = r3.getBoolean(r0)
            java.lang.Object r0 = r1.first
            java.lang.Object r1 = r1.second
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            java.lang.Boolean r1 = (java.lang.Boolean) r1
            kotlin.C2PO.A0C(r0)
            boolean r0 = r0.booleanValue()
            r2 = 1
            if (r0 == 0) goto L34
            kotlin.C2PO.A0C(r1)
            boolean r1 = r1.booleanValue()
            r0 = 1
            if (r1 != 0) goto L35
        L34:
            r0 = 0
        L35:
            r4.setSmartReplyEnabled(r0)
            java.lang.String r0 = "is_smart_compose_enabled"
            android.util.Pair r1 = r3.getBoolean(r0)
            java.lang.Object r0 = r1.first
            java.lang.Object r1 = r1.second
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            java.lang.Boolean r1 = (java.lang.Boolean) r1
            kotlin.C2PO.A0C(r0)
            boolean r0 = r0.booleanValue()
            if (r0 == 0) goto L5c
            kotlin.C2PO.A0C(r1)
            boolean r0 = r1.booleanValue()
            if (r0 == 0) goto L5c
        L58:
            r4.setSmartComposeEnabled(r2)
            return
        L5c:
            r2 = 0
            goto L58
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialsettings.views.SocialSettingsFeaturesViewModel.<init>():void");
    }

    public final void setIsLoaded(boolean value) {
        setVarIsLoaded(value);
    }
}

package X;

import android.os.Bundle;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.VoiceSelectionDialog;
import com.oculus.assistant.panel.components.BaseComponentBuilder;
import com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.0VQ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C0VQ implements C0V7 {
    public static final C0WO Companion = new Object() { // from class: X.0WO
    };
    public static final int DEFAULT_DIALOG_HEIGHT = 512;
    public static final int DEFAULT_DIALOG_WIDTH = 512;
    public final Bundle bundle;
    public final List components;
    public String dialogType;

    public static void A00() {
        C0UW.A00.edit().putBoolean("transcription_privacy_acknowledge", true).apply();
        C09740po.A00.logNuxEvent("accept_transcription_privacy");
        AssistantPanelManager.A04();
        C04880cj.A07.A02().A05(new C0TV() { // from class: X.0TK
            @Override // X.C0TV
            public final /* bridge */ /* synthetic */ Object A2S() {
                return this;
            }
        });
    }

    public final C0VQ addComponent(BaseComponentBuilder baseComponentBuilder) {
        C02940Rv.A07(baseComponentBuilder, 0);
        this.components.add(baseComponentBuilder);
        return this;
    }

    public final C0VQ addComponents(BaseComponentBuilder... baseComponentBuilderArr) {
        C02940Rv.A07(baseComponentBuilderArr, 0);
        for (BaseComponentBuilder baseComponentBuilder : baseComponentBuilderArr) {
            this.components.add(baseComponentBuilder);
        }
        return this;
    }

    public void onBackAction() {
    }

    public void onDialogHide() {
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // X.C0V7
    public boolean onDialogResult(String str, String str2, Bundle bundle) {
        boolean A1V = C0S9.A1V(str, str2);
        if (!C02940Rv.A0D(getId(), str)) {
            return false;
        }
        switch (str2.hashCode()) {
            case -1174796206:
                if (str2.equals("tertiary")) {
                    onTertiaryAction();
                    return A1V;
                }
                return A1V;
            case -817598092:
                if (str2.equals("secondary")) {
                    onSecondaryAction();
                    return A1V;
                }
                return A1V;
            case -314765822:
                if (str2.equals("primary")) {
                    onPrimaryAction();
                    return A1V;
                }
                return A1V;
            case 3015911:
                if (str2.equals("back")) {
                    onBackAction();
                    return A1V;
                }
                return A1V;
            case 3202370:
                if (str2.equals("hide")) {
                    onDialogHide();
                    return A1V;
                }
                return A1V;
            default:
                return A1V;
        }
    }

    public final void onDialogVisible() {
    }

    public final void onMainLayerHide() {
    }

    public void onPrimaryAction() {
    }

    public void onSecondaryAction() {
    }

    public final void onSurfaceEvent(String str) {
        C02940Rv.A07(str, 0);
        if (str.equals("SURFACE_HIDDEN")) {
            onDialogHide();
        }
    }

    public void onTertiaryAction() {
    }

    public void setDialogType(String str) {
        C02940Rv.A07(str, 0);
        this.dialogType = str;
    }

    public final C0VQ setHeroAsset(String str) {
        C02940Rv.A07(str, 0);
        setHero(AnonymousClass002.A08("apk://", C0Hx.A00().getPackageName(), "/assets/", str));
        return this;
    }

    public final C0VQ setVideo(String str) {
        C02940Rv.A07(str, 0);
        this.bundle.putString("video", AnonymousClass002.A08("apk://", C0Hx.A00().getPackageName(), "/assets/", str));
        return this;
    }

    public static void A01(C0VQ c0vq) {
        AssistantPanelManager.A0C.put(c0vq.getId(), c0vq);
    }

    public final void clearComponents() {
        this.components.clear();
    }

    public final String getId() {
        return this.bundle.getString("id");
    }

    public final void registerForEventListening() {
        AssistantPanelManager.A09.A01.add(this);
    }

    public final C0VQ setAutoCloseOnAction(boolean z) {
        this.bundle.putBoolean("auto-close", z);
        return this;
    }

    public final C0VQ setAutoCloseOnPrimaryAction(boolean z) {
        this.bundle.putBoolean("auto-close-primary", z);
        return this;
    }

    public final C0VQ setAutoCloseOnSecondaryAction(boolean z) {
        this.bundle.putBoolean("auto-close-secondary", z);
        return this;
    }

    public final C0VQ setAutoCloseOnTertiaryAction(boolean z) {
        this.bundle.putBoolean("auto-close-tertiary", z);
        return this;
    }

    public final C0VQ setBackButtonEnabled(boolean z) {
        this.bundle.putBoolean("back", z);
        return this;
    }

    public final C0VQ setHeight(int i) {
        this.bundle.putInt("height", i);
        return this;
    }

    public final C0VQ setHero(String str) {
        this.bundle.putString("hero", str);
        return this;
    }

    public final C0VQ setId(String str) {
        this.bundle.putString("id", str);
        return this;
    }

    public final C0VQ setUsePanelDialogs(boolean z) {
        this.bundle.putBoolean("use-panel-dialogs", z);
        return this;
    }

    public final C0VQ setWidth(int i) {
        this.bundle.putInt("width", i);
        return this;
    }

    public final void unregisterForEventListening() {
        AssistantPanelManager.A09.A01.remove(this);
    }

    public C0VQ() {
        Bundle A0C = C0S9.A0C();
        this.bundle = A0C;
        this.components = AnonymousClass000.A0R();
        this.dialogType = "system-dialog";
        A0C.putString("id", C0SA.A0M());
    }

    public static void A02(VoiceSelectionDialog voiceSelectionDialog, Object obj, HashMap hashMap) {
        C0WT c0wt = (C0WT) hashMap.get(obj);
        voiceSelectionDialog.A02 = c0wt;
        RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = c0wt.A02;
        remoteImageViewComponentBuilder.setBackgroundRes(R.drawable.rounded_rect);
        remoteImageViewComponentBuilder.setImageRes(R.drawable.rounded_rect_button);
    }

    private final String getString(int i) {
        return C0S9.A0a(C0Hx.A00().getResources(), i);
    }

    public final Bundle getBundle() {
        return this.bundle;
    }

    public String getDialogType() {
        return this.dialogType;
    }

    public JSONObject getJson() {
        JSONObject A0W = C0SA.A0W();
        Iterator<String> it = this.bundle.keySet().iterator();
        while (it.hasNext()) {
            String A0K = AnonymousClass000.A0K(it);
            A0W.put(A0K, this.bundle.get(A0K));
        }
        if (!this.components.isEmpty()) {
            JSONArray jSONArray = new JSONArray();
            Iterator it2 = this.components.iterator();
            while (it2.hasNext()) {
                jSONArray.put(((BaseComponentBuilder) it2.next()).toJsonObject());
            }
            A0W.put("components", jSONArray);
        }
        return A0W;
    }

    public final C0VQ setDescription(int i) {
        setDescription(getString(i));
        return this;
    }

    public final C0VQ setInformationBoxText(int i) {
        setInformationBoxText(getString(i));
        return this;
    }

    public final C0VQ setPrimaryButton(int i) {
        setPrimaryButton(getString(i));
        return this;
    }

    public final C0VQ setSecondaryButton(int i) {
        setSecondaryButton(getString(i));
        return this;
    }

    public final C0VQ setTertiaryButton(int i) {
        setTertiaryButton(getString(i));
        return this;
    }

    public final C0VQ setTitle(int i) {
        setTitle(getString(i));
        return this;
    }

    public final C0VQ setDescription(String str) {
        this.bundle.putString("description", str);
        return this;
    }

    public final C0VQ setInformationBoxText(String str) {
        this.bundle.putString("information-box", str);
        return this;
    }

    public final C0VQ setPrimaryButton(String str) {
        this.bundle.putString("primary", str);
        return this;
    }

    public final C0VQ setSecondaryButton(String str) {
        this.bundle.putString("secondary", str);
        return this;
    }

    public final C0VQ setTertiaryButton(String str) {
        this.bundle.putString("tertiary", str);
        return this;
    }

    public final C0VQ setTitle(String str) {
        this.bundle.putString("title", str);
        return this;
    }
}

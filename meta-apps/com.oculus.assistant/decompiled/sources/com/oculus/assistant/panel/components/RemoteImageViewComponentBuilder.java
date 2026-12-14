package com.oculus.assistant.panel.components;

import X.AnonymousClass000;
import X.C02910Rs;
import X.C02940Rv;
import X.C0Hx;
import X.C0SA;
import X.C0bF;
import com.facebook.proxygen.TraceFieldType;
import java.util.Iterator;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class RemoteImageViewComponentBuilder extends BaseComponentBuilder {
    public static final Companion Companion = new Companion();
    public static final int NO_RESOURCE = 0;
    public final List animations;
    public String assetPathValue;
    public String backgroundAssetPathValue;
    public int backgroundResValue;
    public boolean hidden;
    public Icon icon;
    public int imageResValue;
    public String imageUriValue;
    public String packageValue;
    public String transition;

    public RemoteImageViewComponentBuilder() {
        super(null);
        this.packageValue = C0Hx.A00().getPackageName();
        this.animations = AnonymousClass000.A0R();
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public String getType() {
        return "image";
    }

    @Override // com.oculus.assistant.panel.components.BaseComponentBuilder
    public void onToJsonObject(JSONObject jSONObject) {
        String str;
        String str2;
        C02940Rv.A07(jSONObject, 0);
        if (this.hidden) {
            jSONObject.put("none", true);
            return;
        }
        if (!this.animations.isEmpty()) {
            JSONArray jSONArray = new JSONArray();
            Iterator it = this.animations.iterator();
            while (it.hasNext()) {
                int intValue = ((Number) it.next()).intValue();
                JSONObject A0W = C0SA.A0W();
                A0W.put("res", intValue);
                jSONArray.put(A0W);
            }
            Object obj = this.transition;
            if (obj != null) {
                jSONObject.put("transition", obj);
            }
            jSONObject.put("animations", jSONArray);
            String str3 = this.packageValue;
            if (str3 == null || str3.length() == 0) {
                return;
            }
            jSONObject.put("package", this.packageValue);
            return;
        }
        Icon icon = this.icon;
        if (icon != null) {
            if (C0bF.A00() >= 35) {
                jSONObject.put("icon", icon.toJson());
            } else {
                this.packageValue = icon.iconPackage;
                this.imageResValue = icon.resource;
            }
        }
        if (this.imageResValue == 0 && (((str = this.assetPathValue) == null || str.length() == 0) && (((str2 = this.imageUriValue) == null || str2.length() == 0) && !jSONObject.has("icon")))) {
            throw new IllegalAccessError("Image incomplete, make sure you have a package and an image resource or image asset");
        }
        String str4 = this.packageValue;
        if (str4 != null && str4.length() != 0) {
            jSONObject.put("package", this.packageValue);
        }
        int i = this.imageResValue;
        if (i != 0) {
            jSONObject.put("res", i);
        }
        int i2 = this.backgroundResValue;
        if (i2 != 0) {
            jSONObject.put("background-res", i2);
        }
        String str5 = this.assetPathValue;
        if (str5 != null && str5.length() != 0) {
            jSONObject.put("asset", this.assetPathValue);
        }
        String str6 = this.backgroundAssetPathValue;
        if (str6 != null && str6.length() != 0) {
            jSONObject.put("background-asset", this.backgroundAssetPathValue);
        }
        String str7 = this.imageUriValue;
        if (str7 == null || str7.length() == 0) {
            return;
        }
        jSONObject.put(TraceFieldType.Uri, this.imageUriValue);
    }

    public final void setToNoImage() {
        this.imageResValue = 0;
        this.assetPathValue = null;
        this.imageUriValue = null;
        this.hidden = true;
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    public final void addAnimation(int i) {
        this.animations.add(Integer.valueOf(i));
    }

    public final void setAssetPath(String str) {
        this.assetPathValue = str;
        this.imageResValue = 0;
        this.imageUriValue = null;
        this.hidden = false;
    }

    public final void setBackgroundAssetPath(String str) {
        this.backgroundAssetPathValue = str;
        this.backgroundResValue = 0;
        this.hidden = false;
    }

    public final void setBackgroundRes(int i) {
        this.backgroundResValue = i;
        this.backgroundAssetPathValue = null;
        this.hidden = false;
    }

    public final void setIcon(Icon icon) {
        this.icon = icon;
    }

    public final void setImageRes(int i) {
        this.imageResValue = i;
        this.assetPathValue = null;
        this.imageUriValue = null;
        this.hidden = false;
    }

    public final void setImageUri(String str) {
        this.imageUriValue = str;
        this.imageResValue = 0;
        this.assetPathValue = null;
        this.hidden = false;
    }

    public final void setPackageValue(String str) {
        this.packageValue = str;
    }

    public final void setTransition(String str) {
        this.transition = str;
    }

    public final String getAssetPath() {
        return this.assetPathValue;
    }

    public final String getBackgroundAssetPath() {
        return this.backgroundAssetPathValue;
    }

    public final int getBackgroundRes() {
        return this.backgroundResValue;
    }

    public final Icon getIcon() {
        return this.icon;
    }

    public final int getImageRes() {
        return this.imageResValue;
    }

    public final String getImageUri() {
        return this.imageUriValue;
    }

    public final String getPackageValue() {
        return this.packageValue;
    }

    public final String getTransition() {
        return this.transition;
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public RemoteImageViewComponentBuilder(Icon icon) {
        this();
        C02940Rv.A07(icon, 1);
        this.icon = icon;
    }

    public RemoteImageViewComponentBuilder(int i) {
        this();
        setImageRes(i);
    }
}

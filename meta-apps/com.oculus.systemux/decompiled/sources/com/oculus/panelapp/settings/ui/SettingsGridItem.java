package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import androidx.annotation.DrawableRes;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsGridItem extends BaseObservable {
    private static final int INDEX_OF_SLASH = 1;
    private Context mContext;

    @DrawableRes
    private int mIcon;

    @Nullable
    private Runnable mOnClickAction;
    private String mRoute;
    private String mSettingName;
    private String mSubtitle;
    private String mTag;
    private String mTitle;
    private String mUri;

    public SettingsGridItem(String str, Context context, String str2, String str3, @DrawableRes int i, SystemUXRoute systemUXRoute, String str4) {
        this(str, context, str2, str3, i, systemUXRoute.path(), str4);
    }

    public SettingsGridItem(String str, Context context, String str2, String str3, @DrawableRes int i, String str4, Runnable runnable) {
        this(str, context, str2, str3, i, "", "");
        this.mOnClickAction = runnable;
        setTag(str4);
    }

    public SettingsGridItem(String str, Context context, String str2, String str3, @DrawableRes int i, String str4, String str5) {
        this.mTag = "";
        this.mSettingName = str;
        this.mContext = context;
        this.mTitle = str2;
        this.mSubtitle = str3;
        this.mIcon = i;
        this.mRoute = str4;
        this.mUri = str5;
        if (TextUtils.isEmpty(str5)) {
            return;
        }
        this.mTag = str5.substring(1);
    }

    @Bindable
    public String getTitleText() {
        return this.mTitle;
    }

    @Bindable
    public String getSubtitleText() {
        return this.mSubtitle;
    }

    @Bindable
    public void setSubtitleText(String str) {
        this.mSubtitle = str;
    }

    @Nullable
    @Bindable
    public Drawable getIcon() {
        return this.mContext.getResources().getDrawable(this.mIcon);
    }

    public String getSettingName() {
        return this.mSettingName;
    }

    public String getTag() {
        return this.mTag;
    }

    public void setTag(String str) {
        this.mTag = str;
    }

    public String getRoute() {
        return this.mRoute;
    }

    public String getUri() {
        return this.mUri;
    }

    @Nullable
    public Runnable getOnClickAction() {
        return this.mOnClickAction;
    }
}

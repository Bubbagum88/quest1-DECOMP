package com.oculus.panelapp.library.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.library.EducationTipQueryResponse;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryAppFooter {

    @Nullable
    private String mActionButtonText;

    @Nullable
    private String mBody;

    @Nullable
    private EducationTipQueryResponse.Viewer.EducationTip.Deeplink mDeepLink;
    private String mTipId;

    @Nullable
    private String mTitle;

    public LibraryAppFooter(String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable EducationTipQueryResponse.Viewer.EducationTip.Deeplink deeplink) {
        this.mTipId = str;
        this.mTitle = str2;
        this.mBody = str3;
        this.mActionButtonText = str4;
        this.mDeepLink = deeplink;
    }

    public String getTipId() {
        return this.mTipId;
    }

    @Nullable
    public String getTitle() {
        return this.mTitle;
    }

    @Nullable
    public String getBody() {
        return this.mBody;
    }

    @Nullable
    public String getActionButtonText() {
        return this.mActionButtonText;
    }

    @Nullable
    public EducationTipQueryResponse.Viewer.EducationTip.Deeplink getDeepLink() {
        return this.mDeepLink;
    }

    public void setTipId(String str) {
        this.mTipId = str;
    }

    public void setTitle(@Nullable String str) {
        this.mTitle = str;
    }

    public void setBody(@Nullable String str) {
        this.mBody = str;
    }

    public void setActionButtonText(@Nullable String str) {
        this.mActionButtonText = str;
    }

    public void setDeepLink(@Nullable EducationTipQueryResponse.Viewer.EducationTip.Deeplink deeplink) {
        this.mDeepLink = deeplink;
    }
}

package com.oculus.horizoncontent.apps.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GroupLaunchDestination {

    @Nullable
    public Application mApplication;
    public String mId = "";
    public String mDisplayName = "";
    public String mImageUrl = "";

    public static class Application {
        public final String mDisplayName;
        public final String mId;
        public final String mImageUrl;

        public String getDisplayName() {
            return this.mDisplayName;
        }

        public String getId() {
            return this.mId;
        }

        public String getImageUrl() {
            return this.mImageUrl;
        }

        public String toString() {
            StringBuffer stringBuffer = new StringBuffer("Application{");
            stringBuffer.append("mId='");
            stringBuffer.append(this.mId);
            stringBuffer.append('\'');
            stringBuffer.append(", mDisplayName='");
            stringBuffer.append(this.mDisplayName);
            stringBuffer.append('\'');
            stringBuffer.append(", mImageUrl='");
            stringBuffer.append(this.mImageUrl);
            stringBuffer.append('\'');
            stringBuffer.append('}');
            return stringBuffer.toString();
        }

        public Application(String str, String str2, String str3) {
            this.mId = str;
            this.mDisplayName = str2;
            this.mImageUrl = str3;
        }
    }

    @Nullable
    public Application getApplication() {
        return this.mApplication;
    }

    public String getDisplayName() {
        return this.mDisplayName;
    }

    public String getId() {
        return this.mId;
    }

    public String getImageUrl() {
        return this.mImageUrl;
    }

    public void setApplication(Application application) {
        this.mApplication = application;
    }

    public void setDisplayName(String str) {
        if (str == null) {
            str = "";
        }
        this.mDisplayName = str;
    }

    public void setId(String str) {
        if (str == null) {
            str = "";
        }
        this.mId = str;
    }

    public void setImageUrl(String str) {
        if (str == null) {
            str = "";
        }
        this.mImageUrl = str;
    }

    public String toString() {
        StringBuffer stringBuffer = new StringBuffer("GroupLaunchDestination{");
        stringBuffer.append("mId='");
        stringBuffer.append(this.mId);
        stringBuffer.append('\'');
        stringBuffer.append(", mDisplayName='");
        stringBuffer.append(this.mDisplayName);
        stringBuffer.append('\'');
        stringBuffer.append(", mImageUrl='");
        stringBuffer.append(this.mImageUrl);
        stringBuffer.append('\'');
        stringBuffer.append(", mApplication='");
        Application application = this.mApplication;
        if (application != null) {
            stringBuffer.append(application);
        }
        stringBuffer.append('\'');
        stringBuffer.append('}');
        return stringBuffer.toString();
    }
}

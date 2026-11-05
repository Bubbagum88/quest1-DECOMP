package com.oculus.localmedia.metadata;

/* loaded from: classes2.dex */
public class FilenameMetadata {
    private String mFormat;
    private float mFovX;
    private boolean mIsCardboard;
    private String mPresentationFormat;
    private String mTitle;

    public String getTitle() {
        return this.mTitle;
    }

    public String getFormat() {
        return this.mFormat;
    }

    public String getPresentationFormat() {
        return this.mPresentationFormat;
    }

    public float getFovX() {
        return this.mFovX;
    }

    public boolean isCardboard() {
        return this.mIsCardboard;
    }

    private FilenameMetadata(String str, String str2, String str3, float f, boolean z) {
        this.mTitle = str;
        this.mFormat = str2;
        this.mPresentationFormat = str3;
        this.mFovX = f;
        this.mIsCardboard = z;
    }

    public String toString() {
        return "FilenameMetadata{mTitle='" + this.mTitle + "', mFormat='" + this.mFormat + "', mPresentationFormat='" + this.mPresentationFormat + "', mFovX=" + this.mFovX + ", mIsCardboard=" + this.mIsCardboard + '}';
    }

    public static Builder builder() {
        return new Builder();
    }

    public static class Builder {
        private String mFormat;
        private float mFovX;
        private boolean mIsCardboard;
        private String mPresentationFormat;
        private String mTitle;

        public void setTitle(String str) {
            this.mTitle = str;
        }

        public void setFormat(String str) {
            this.mFormat = str;
        }

        public void setPresentationFormat(String str) {
            this.mPresentationFormat = str;
        }

        public void setFovX(float f) {
            this.mFovX = f;
        }

        public void setIsCardboard(boolean z) {
            this.mIsCardboard = z;
        }

        public FilenameMetadata build() {
            return new FilenameMetadata(this.mTitle, this.mFormat, this.mPresentationFormat, this.mFovX, this.mIsCardboard);
        }
    }
}

package com.oculus.localmedia.metadata;

/* loaded from: classes2.dex */
public class SidecarMetadata {
    private String mFormat;
    private String mTitle;

    public String getTitle() {
        return this.mTitle;
    }

    public String getFormat() {
        return this.mFormat;
    }

    private SidecarMetadata(String str, String str2) {
        this.mTitle = str;
        this.mFormat = str2;
    }

    public String toString() {
        return "SidecarMetadata{mTitle='" + this.mTitle + "', mFormat='" + this.mFormat + "'}";
    }

    public static Builder builder() {
        return new Builder();
    }

    public static class Builder {
        private String mFormat;
        private String mTitle;

        public void setTitle(String str) {
            this.mTitle = str;
        }

        public void setFormat(String str) {
            this.mFormat = str;
        }

        public SidecarMetadata build() {
            return new SidecarMetadata(this.mTitle, this.mFormat);
        }
    }
}

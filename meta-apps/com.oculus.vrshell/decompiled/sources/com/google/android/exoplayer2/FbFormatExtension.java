package com.google.android.exoplayer2;

/* loaded from: classes.dex */
public final class FbFormatExtension {
    public final boolean fbAvoidOnABRForIntentionalView;
    public final boolean fbAvoidOnABRForUnintentionalView;
    public final boolean fbAvoidOnCellularDataSaverForIntentionalView;
    public final boolean fbAvoidOnCellularDataSaverForUnintentionalView;
    public final boolean fbAvoidOnCellularForIntentionalView;
    public final boolean fbAvoidOnCellularForUnintentionalView;
    public final boolean fbDynamicQualityDropped;
    public final String fbEncodingTag;
    public final boolean fbIsDefaultFormat;
    public final boolean fbIsHvqLandscape;
    public final boolean fbIsHvqPortrait;
    public final boolean fbIsProtectedContent;
    public final int fbMaxBandwidth;
    public final String fbPlaybackResolutionMos;
    public final String fbPlaybackResolutionMosConfidenceLevel;
    public final String fbQualityLabel;
    public final boolean fbUltraLowLatencyEncoding;

    public FbFormatExtension() {
        this(null, false, false, false, false, false, false, false, false, false, null, null, null, false, -1, false, false);
    }

    public FbFormatExtension(String str, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, String str2, String str3, String str4, boolean z10, int i, boolean z11, boolean z12) {
        this.fbQualityLabel = str;
        this.fbIsHvqLandscape = z;
        this.fbIsHvqPortrait = z2;
        this.fbAvoidOnCellularForUnintentionalView = z3;
        this.fbAvoidOnCellularForIntentionalView = z4;
        this.fbAvoidOnCellularDataSaverForUnintentionalView = z5;
        this.fbAvoidOnCellularDataSaverForIntentionalView = z6;
        this.fbAvoidOnABRForUnintentionalView = z7;
        this.fbAvoidOnABRForIntentionalView = z8;
        this.fbIsProtectedContent = z9;
        this.fbPlaybackResolutionMos = str2;
        this.fbPlaybackResolutionMosConfidenceLevel = str3;
        this.fbEncodingTag = str4;
        this.fbIsDefaultFormat = z10;
        this.fbMaxBandwidth = i;
        this.fbDynamicQualityDropped = z11;
        this.fbUltraLowLatencyEncoding = z12;
    }
}

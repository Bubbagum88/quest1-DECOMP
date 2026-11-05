package com.facebook.analytics2.logger;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C05770kT;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PrivacyControlledUploader {
    public static final IOException A02 = AnonymousClass000.A0E("Upload is skipped due to privacy control.");
    public C05770kT A00;
    public PrivacyControlledUploader A01;

    public PrivacyControlledUploader(C05770kT c05770kT, PrivacyControlledUploader privacyControlledUploader) {
        this.A01 = privacyControlledUploader;
        this.A00 = c05770kT;
    }
}

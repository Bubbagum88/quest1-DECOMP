package com.facebook.analytics2.logger.legacy.uploader;

import X.C18O;
import X.C18U;
import X.C18f;
import X.C235818b;
import X.C237218u;
import java.io.IOException;

/* loaded from: classes.dex */
public class PrivacyControlledUploader implements C18U {
    public static final IOException A02 = new IOException("Upload is skipped due to privacy control.");
    public C237218u A00;
    public C18U A01;

    @Override // X.C18U
    public final void AO3(C18f c18f, C18O c18o, C235818b c235818b) {
        this.A01.AO3(c18f, c18o, c235818b);
    }
}

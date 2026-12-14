package com.facebook.analytics2.logger;

import X.C0GR;
import X.C0PO;
import java.io.IOException;

/* loaded from: classes.dex */
public class PrivacyControlledUploader implements C0GR {
    public static final IOException A02 = new IOException("Upload is skipped due to privacy control.");
    public C0PO A00;
    public C0GR A01;

    public PrivacyControlledUploader(C0PO c0po, C0GR c0gr) {
        this.A01 = c0gr;
        this.A00 = c0po;
    }
}

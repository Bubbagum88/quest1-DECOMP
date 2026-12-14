package com.facebook.secure.uriparser;

import android.net.Uri;
import com.facebook.secure.sanitizer.intf.DataSanitizer;

/* loaded from: classes.dex */
public class InvalidURIDataSanitizer implements DataSanitizer {
    @Override // com.facebook.secure.sanitizer.intf.DataSanitizer
    public String sanitizeURIToString(Uri uri) {
        try {
            ValidatingUri parsedUri = ValidatingUri.parse(uri.toString());
            return parsedUri.toString();
        } catch (ValidatingUriException ex) {
            return ex.getPartialUriString(0);
        }
    }

    @Override // com.facebook.secure.sanitizer.intf.DataSanitizer
    public String sanitizeEncodedUriString(String uriString) {
        try {
            ValidatingUri parsedUri = ValidatingUri.parse(uriString);
            return parsedUri.toString();
        } catch (ValidatingUriException ex) {
            return ex.getPartialUriString(0);
        }
    }
}

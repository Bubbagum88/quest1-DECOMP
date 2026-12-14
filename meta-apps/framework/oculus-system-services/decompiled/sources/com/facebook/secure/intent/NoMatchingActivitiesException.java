package com.facebook.secure.intent;

import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class NoMatchingActivitiesException extends Throwable {
    private final List<String> mReportedErrors;

    public NoMatchingActivitiesException(List<String> reportedErrors) {
        this.mReportedErrors = Collections.unmodifiableList(reportedErrors);
    }

    public List<String> getReportedErrors() {
        return this.mReportedErrors;
    }
}

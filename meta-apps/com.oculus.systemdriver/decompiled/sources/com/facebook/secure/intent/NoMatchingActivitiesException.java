package com.facebook.secure.intent;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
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

package com.facebook.secure.context;

import com.facebook.secure.logger.LocalReporter;
import com.facebook.secure.logger.Reporter;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class DelegatingReporter implements Reporter {
    private Reporter mReporter;

    @Override // com.facebook.secure.logger.Reporter
    public void report(String message) {
        getReporter().report(message);
    }

    @Override // com.facebook.secure.logger.Reporter
    public void report(String category, String message, @Nullable Throwable cause) {
        getReporter().report(category, message, cause);
    }

    public DelegatingReporter() {
        this(new LocalReporter());
    }

    public DelegatingReporter(Reporter reporter) {
        setReporter(reporter);
    }

    public synchronized Reporter getReporter() {
        return this.mReporter;
    }

    public synchronized void setReporter(Reporter reporter) {
        this.mReporter = reporter;
    }
}

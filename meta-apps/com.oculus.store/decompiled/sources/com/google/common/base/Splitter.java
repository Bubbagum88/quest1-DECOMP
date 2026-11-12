package com.google.common.base;

import com.google.common.base.CharMatcher;

/* loaded from: classes.dex */
public final class Splitter {
    public final int limit;
    public final AnonymousClass1 strategy;
    public final CharMatcher trimmer;

    /* renamed from: com.google.common.base.Splitter$1, reason: invalid class name */
    public class AnonymousClass1 {
        public final /* synthetic */ CharMatcher val$separatorMatcher;

        public AnonymousClass1(final CharMatcher val$separatorMatcher) {
            this.val$separatorMatcher = val$separatorMatcher;
        }
    }

    public Splitter(AnonymousClass1 strategy) {
        CharMatcher charMatcher = CharMatcher.None.INSTANCE;
        this.strategy = strategy;
        this.trimmer = charMatcher;
        this.limit = Integer.MAX_VALUE;
    }
}

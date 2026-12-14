package com.facebook.secure.sanitizer;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class SanitizerConfig {
    final List<List<Pattern>> mFieldMatchers;
    final boolean mKeepAllValue;
    final List<List<Pattern>> mKeepUriPathMatchers;
    final boolean mKeepUriPathWithConfig;
    final boolean mKeepValueWithConfig;
    final boolean mPreserveEncoding;

    public static class Builder {
        boolean mKeepAllValue = false;
        boolean mKeepValueWithConfig = false;
        List<List<Pattern>> mFieldMatchers = Collections.emptyList();
        boolean mPreserveEncoding = false;
        boolean mKeepUriPathWithConfig = false;
        List<List<Pattern>> mKeepUriPathMatchers = new ArrayList();
    }

    /* synthetic */ SanitizerConfig(boolean z, boolean z2, List list, boolean z3, boolean z4, List list2, byte b) {
        this(z, z2, list, z3, z4, list2);
    }

    private SanitizerConfig(boolean z, boolean z2, List<List<Pattern>> list, boolean z3, boolean z4, List<List<Pattern>> list2) {
        this.mKeepAllValue = z;
        this.mKeepValueWithConfig = z2;
        this.mFieldMatchers = list;
        this.mPreserveEncoding = z3;
        this.mKeepUriPathWithConfig = z4;
        this.mKeepUriPathMatchers = list2;
    }
}

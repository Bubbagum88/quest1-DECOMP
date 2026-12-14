package com.facebook.secure.sanitizer;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class SanitizerConfig {
    public final List<List<Pattern>> mFieldMatchers;
    public final boolean mKeepAllValue;
    public final List<List<Pattern>> mKeepUriPathMatchers;
    public final boolean mKeepUriPathWithConfig;
    public final boolean mKeepValueWithConfig;
    public final boolean mPreserveEncoding;

    public static class Builder {
        public boolean mKeepAllValue = false;
        public boolean mKeepValueWithConfig = false;
        public List<List<Pattern>> mFieldMatchers = Collections.emptyList();
        public boolean mPreserveEncoding = false;
        public boolean mKeepUriPathWithConfig = false;
        public List<List<Pattern>> mKeepUriPathMatchers = new ArrayList();

        public SanitizerConfig build() {
            boolean z = this.mKeepValueWithConfig;
            if (z) {
                if (!this.mKeepAllValue) {
                    if (this.mFieldMatchers.isEmpty()) {
                        throw new IllegalStateException("Field matchers cannot be empty when we are keeping value baesd on config.");
                    }
                } else {
                    throw new IllegalStateException("We cannot keep all value and keep value based on config.");
                }
            }
            return new SanitizerConfig(this.mKeepAllValue, z, this.mFieldMatchers, this.mPreserveEncoding, this.mKeepUriPathWithConfig, this.mKeepUriPathMatchers);
        }
    }

    public SanitizerConfig(boolean z, boolean z2, List<List<Pattern>> list, boolean z3, boolean z4, List<List<Pattern>> list2) {
        this.mKeepAllValue = z;
        this.mKeepValueWithConfig = z2;
        this.mFieldMatchers = list;
        this.mPreserveEncoding = z3;
        this.mKeepUriPathWithConfig = z4;
        this.mKeepUriPathMatchers = list2;
    }
}

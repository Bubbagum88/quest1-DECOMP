package com.facebook.secure.sanitizer;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class SanitizerConfig {
    private final List<List<Pattern>> mFieldMatchers;

    /* synthetic */ SanitizerConfig(List list, List list2, byte b) {
        this(list, list2);
    }

    private SanitizerConfig(List<List<Pattern>> list, List<List<Pattern>> list2) {
        this.mFieldMatchers = list;
    }

    public final List<List<Pattern>> getFieldMatchers() {
        return Collections.unmodifiableList(this.mFieldMatchers);
    }

    public static class Builder {
        private List<List<Pattern>> mFieldMatchers = Collections.emptyList();
        private List<List<Pattern>> mKeepUriPathMatchers = new ArrayList();

        public final SanitizerConfig build() {
            return new SanitizerConfig(this.mFieldMatchers, this.mKeepUriPathMatchers, (byte) 0);
        }
    }
}

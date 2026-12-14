package com.oculus.websafety.gsb.api;

import com.google.common.collect.ImmutableList;
import java.util.List;

/* loaded from: classes.dex */
public class Constraints {
    private static final String DEFAULT_REGION = "US";
    private final int maxDatabaseEntries;
    private final int maxUpdateEntries;
    private final String region;
    public final List<String> supportedCompressions;

    public Constraints(int i, int i2, String str) {
        this.supportedCompressions = ImmutableList.of("RAW");
        this.maxDatabaseEntries = i2;
        this.maxUpdateEntries = i;
        this.region = str;
    }

    public Constraints(int i, int i2) {
        this(i, i2, DEFAULT_REGION);
    }
}

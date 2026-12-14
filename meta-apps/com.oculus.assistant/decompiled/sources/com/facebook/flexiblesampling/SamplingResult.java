package com.facebook.flexiblesampling;

import X.AnonymousClass002;
import java.util.Random;

/* loaded from: classes.dex */
public final class SamplingResult {
    public static SamplingResult A00;
    public static final Random A01 = new Random();

    public final boolean A00() {
        return A01.nextInt(1) == 0;
    }

    public final String toString() {
        return AnonymousClass002.A09("com.facebook.flexiblesampling.SamplingResult", AnonymousClass002.A01("\nSamplingRate: ", 1), AnonymousClass002.A0B("\nHasUserConfig: ", true), AnonymousClass002.A0B("\nInUserConfig: ", false), AnonymousClass002.A0B("\nInSessionlessConfig: ", false));
    }
}

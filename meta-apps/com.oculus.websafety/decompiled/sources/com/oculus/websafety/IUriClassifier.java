package com.oculus.websafety;

import java.util.Map;

/* loaded from: classes.dex */
public interface IUriClassifier {
    Map<String, int[]> getUriClassifications(String str, int[] iArr);
}

package com.facebook.graphservice.interfaces;

import X.C1C5;

/* loaded from: classes.dex */
public interface Tree extends C1C5 {

    public enum DeepEqualGuess {
        TRUE,
        FALSE,
        /* JADX INFO: Fake field, exist only in values array */
        UNKNOWN
    }

    public enum FieldType {
        NONE,
        BOOL,
        DOUBLE,
        INT,
        TIME,
        STRING,
        DYNAMIC,
        BOOL_LIST,
        DOUBLE_LIST,
        INT_LIST,
        TIME_LIST,
        STRING_LIST,
        TREE,
        /* JADX INFO: Fake field, exist only in values array */
        TREE_LIST
    }
}

package com.google.common.collect;

import com.google.common.base.Function;
import java.util.Map;

/* loaded from: classes.dex */
public enum Maps$EntryFunction implements Function {
    KEY { // from class: com.google.common.collect.Maps$EntryFunction.1
        @Override // com.google.common.base.Function
        public Object apply(Map.Entry entry) {
            return entry.getKey();
        }
    },
    VALUE { // from class: com.google.common.collect.Maps$EntryFunction.2
        @Override // com.google.common.base.Function
        public Object apply(Map.Entry entry) {
            return entry.getValue();
        }
    };

    /* synthetic */ Maps$EntryFunction(IDxTIteratorShape1S0000000 iDxTIteratorShape1S0000000) {
        this();
    }
}

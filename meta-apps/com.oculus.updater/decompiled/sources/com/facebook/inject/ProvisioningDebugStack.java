package com.facebook.inject;

import com.google.inject.Key;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
class ProvisioningDebugStack {
    private static ThreadLocal<List<Object>> providerStack = new ThreadLocal<List<Object>>() { // from class: com.facebook.inject.ProvisioningDebugStack.1
        /* JADX INFO: Access modifiers changed from: protected */
        @Override // java.lang.ThreadLocal
        public List<Object> initialValue() {
            return new ArrayList();
        }
    };

    enum StackType {
        PROVIDER_GET,
        INSTANCE_GET,
        INJECT_COMPONENT
    }

    ProvisioningDebugStack() {
    }

    static class StackEntry {
        final Key<?> key;
        final StackType stackType;

        StackEntry(StackType stackType, Key<?> key) {
            this.stackType = stackType;
            this.key = key;
        }
    }

    public static List<StackEntry> getStackEntries() {
        List<Object> list = providerStack.get();
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < list.size(); i += 2) {
            arrayList.add(new StackEntry((StackType) list.get(i), (Key) list.get(i + 1)));
        }
        return arrayList;
    }
}

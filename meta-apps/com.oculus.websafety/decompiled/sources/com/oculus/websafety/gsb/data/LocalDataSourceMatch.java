package com.oculus.websafety.gsb.data;

import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class LocalDataSourceMatch {
    public final String FullHash;
    public final String HashPrefix;
    public final List<String> States;
    public final List<ThreatDescriptor> ThreatDescriptors;

    LocalDataSourceMatch(String str, String str2, List<ThreatDescriptor> list, List<String> list2) {
        this.HashPrefix = str;
        this.FullHash = str2;
        this.ThreatDescriptors = list;
        this.States = list2;
    }

    public static class Builder {
        private String mFullHash;
        private String mHashPrefix;
        private List<ThreatDescriptor> mThreatDescriptors = new ArrayList();
        private List<String> mStates = new ArrayList();

        public Builder setHashPrefix(String str) {
            this.mHashPrefix = str;
            return this;
        }

        public Builder setFullHash(String str) {
            this.mFullHash = str;
            return this;
        }

        public Builder addThreatDescriptor(ThreatDescriptor threatDescriptor) {
            this.mThreatDescriptors.add(threatDescriptor);
            return this;
        }

        public Builder addState(String str) {
            this.mStates.add(str);
            return this;
        }

        public LocalDataSourceMatch build() {
            return new LocalDataSourceMatch(this.mHashPrefix, this.mFullHash, this.mThreatDescriptors, this.mStates);
        }
    }
}

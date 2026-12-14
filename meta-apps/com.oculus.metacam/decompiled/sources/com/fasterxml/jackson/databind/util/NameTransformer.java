package com.fasterxml.jackson.databind.util;

/* loaded from: classes.dex */
public abstract class NameTransformer {
    public static final NameTransformer NOP = new NameTransformer() { // from class: com.fasterxml.jackson.databind.util.NameTransformer.1
        @Override // com.fasterxml.jackson.databind.util.NameTransformer
        public String transform(String str) {
            return str;
        }
    };

    public abstract String transform(String str);

    /* renamed from: com.fasterxml.jackson.databind.util.NameTransformer$2, reason: invalid class name */
    public class AnonymousClass2 extends NameTransformer {
        public final /* synthetic */ String val$prefix;
        public final /* synthetic */ String val$suffix;

        public AnonymousClass2(String str, String str2) {
            this.val$prefix = str;
            this.val$suffix = str2;
        }

        public String toString() {
            return "[PreAndSuffixTransformer('" + this.val$prefix + "','" + this.val$suffix + "')]";
        }

        @Override // com.fasterxml.jackson.databind.util.NameTransformer
        public String transform(String str) {
            return this.val$prefix + str + this.val$suffix;
        }
    }

    /* renamed from: com.fasterxml.jackson.databind.util.NameTransformer$3, reason: invalid class name */
    public class AnonymousClass3 extends NameTransformer {
        public final /* synthetic */ String val$prefix;

        public AnonymousClass3(String str) {
            this.val$prefix = str;
        }

        public String toString() {
            return "[PrefixTransformer('" + this.val$prefix + "')]";
        }

        @Override // com.fasterxml.jackson.databind.util.NameTransformer
        public String transform(String str) {
            return this.val$prefix + str;
        }
    }

    /* renamed from: com.fasterxml.jackson.databind.util.NameTransformer$4, reason: invalid class name */
    public class AnonymousClass4 extends NameTransformer {
        public final /* synthetic */ String val$suffix;

        public AnonymousClass4(String str) {
            this.val$suffix = str;
        }

        public String toString() {
            return "[SuffixTransformer('" + this.val$suffix + "')]";
        }

        @Override // com.fasterxml.jackson.databind.util.NameTransformer
        public String transform(String str) {
            return str + this.val$suffix;
        }
    }

    public static NameTransformer simpleTransformer(String str, String str2) {
        boolean z = str != null && str.length() > 0;
        boolean z2 = str2 != null && str2.length() > 0;
        if (z) {
            if (z2) {
                return new AnonymousClass2(str, str2);
            }
            return new AnonymousClass3(str);
        }
        if (z2) {
            return new AnonymousClass4(str2);
        }
        return NOP;
    }
}

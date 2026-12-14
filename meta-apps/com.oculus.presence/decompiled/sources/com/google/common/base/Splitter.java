package com.google.common.base;

import com.google.common.base.CharMatcher;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes.dex */
public final class Splitter {
    public final int limit;
    public final AnonymousClass1 strategy;
    public final CharMatcher trimmer;

    /* renamed from: com.google.common.base.Splitter$1, reason: invalid class name */
    public class AnonymousClass1 {
        public final /* synthetic */ CharMatcher val$separatorMatcher;

        /* renamed from: com.google.common.base.Splitter$1$1, reason: invalid class name and collision with other inner class name */
        public class C00051 extends SplittingIterator {
            public C00051(Splitter splitter, CharSequence charSequence) {
                super(splitter, charSequence);
            }
        }

        public AnonymousClass1(CharMatcher charMatcher) {
            this.val$separatorMatcher = charMatcher;
        }
    }

    public abstract class SplittingIterator extends AbstractIterator {
        public int limit;
        public int offset = 0;
        public final CharSequence toSplit;
        public final CharMatcher trimmer;

        public SplittingIterator(Splitter splitter, CharSequence charSequence) {
            this.trimmer = splitter.trimmer;
            this.limit = splitter.limit;
            this.toSplit = charSequence;
        }
    }

    public Splitter(AnonymousClass1 anonymousClass1) {
        CharMatcher.None none = CharMatcher.None.INSTANCE;
        this.strategy = anonymousClass1;
        this.trimmer = none;
        this.limit = IntCompanionObject.MAX_VALUE;
    }
}

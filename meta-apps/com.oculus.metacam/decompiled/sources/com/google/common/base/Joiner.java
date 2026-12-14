package com.google.common.base;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtCompatible;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.io.IOException;
import java.util.Iterator;
import java.util.Map;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* loaded from: classes.dex */
public class Joiner {
    public final String separator;

    /* renamed from: com.google.common.base.Joiner$1, reason: invalid class name */
    public class AnonymousClass1 extends Joiner {
        public final /* synthetic */ Joiner this$0;
        public final /* synthetic */ String val$nullText;

        @Override // com.google.common.base.Joiner
        public CharSequence toString(@NullableDecl Object obj) {
            throw null;
        }
    }

    public static final class MapJoiner {
        public final Joiner joiner;
        public final String keyValueSeparator;

        public MapJoiner(Joiner joiner, String str) {
            this.joiner = joiner;
            Preconditions.checkNotNull(str);
            this.keyValueSeparator = str;
        }

        @CanIgnoreReturnValue
        @Beta
        public StringBuilder appendTo(StringBuilder sb, Iterator<? extends Map.Entry<?, ?>> it) {
            try {
                Preconditions.checkNotNull(sb);
                if (it.hasNext()) {
                    Map.Entry<?, ?> next = it.next();
                    sb.append(this.joiner.toString(next.getKey()));
                    sb.append((CharSequence) this.keyValueSeparator);
                    sb.append(this.joiner.toString(next.getValue()));
                    while (it.hasNext()) {
                        sb.append((CharSequence) this.joiner.separator);
                        Map.Entry<?, ?> next2 = it.next();
                        sb.append(this.joiner.toString(next2.getKey()));
                        sb.append((CharSequence) this.keyValueSeparator);
                        sb.append(this.joiner.toString(next2.getValue()));
                    }
                }
                return sb;
            } catch (IOException e) {
                throw new AssertionError(e);
            }
        }
    }

    public Joiner(String str) {
        Preconditions.checkNotNull(str);
        this.separator = str;
    }

    public CharSequence toString(Object obj) {
        Preconditions.checkNotNull(obj);
        return obj instanceof CharSequence ? (CharSequence) obj : obj.toString();
    }
}

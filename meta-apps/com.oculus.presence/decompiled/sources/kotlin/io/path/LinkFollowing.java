package kotlin.io.path;

import java.nio.file.FileVisitOption;
import java.nio.file.LinkOption;
import java.util.Set;
import kotlin.collections.EmptySet;
import kotlin.collections.SetsKt__SetsJVMKt;

/* loaded from: classes2.dex */
public final class LinkFollowing {
    public static final LinkFollowing INSTANCE = new LinkFollowing();
    public static final LinkOption[] nofollowLinkOption = {LinkOption.NOFOLLOW_LINKS};
    public static final LinkOption[] followLinkOption = new LinkOption[0];
    public static final Set nofollowVisitOption = EmptySet.INSTANCE;
    public static final Set followVisitOption = SetsKt__SetsJVMKt.setOf(FileVisitOption.FOLLOW_LINKS);

    public final LinkOption[] toLinkOptions(boolean z) {
        return z ? followLinkOption : nofollowLinkOption;
    }

    public final Set toVisitOptions(boolean z) {
        return z ? followVisitOption : nofollowVisitOption;
    }
}

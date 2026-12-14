package X;

import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0eS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06100eS {
    public C0QP mContext;
    public List mPackages;

    public abstract C0R8 build(C0QP c0qp, List list);

    public C0R8 build() {
        C01860Id.A03(this.mContext, "The ReactApplicationContext must be provided to create ReactPackageTurboModuleManagerDelegate");
        C01860Id.A03(this.mPackages, "A set of ReactPackages must be provided to create ReactPackageTurboModuleManagerDelegate");
        return build(this.mContext, this.mPackages);
    }

    public AbstractC06100eS setPackages(List list) {
        this.mPackages = new ArrayList(list);
        return this;
    }

    public AbstractC06100eS setReactApplicationContext(C0QP c0qp) {
        this.mContext = c0qp;
        return this;
    }
}

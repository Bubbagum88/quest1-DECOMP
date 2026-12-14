package oculus.internal.license;

import com.oculus.os.PackageMetadata;
import java.util.Collection;
import java.util.Collections;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public final class EvaluationContext {
    public final Long asOfEpochSeconds;
    public final PackageMetadata packageMetadata;
    public final Set<String> securityPrincipals;
    public final Set<String> systemAttributes;

    public EvaluationContext(Set<String> set, Set<String> set2, PackageMetadata packageMetadata, Long l) {
        this.securityPrincipals = Collections.unmodifiableSet(set);
        this.systemAttributes = Collections.unmodifiableSet(set2);
        this.packageMetadata = packageMetadata;
        this.asOfEpochSeconds = l;
    }

    public Set<String> getSecurityPrincipals() {
        return this.securityPrincipals;
    }

    public Set<String> getSystemAttributes() {
        return this.systemAttributes;
    }

    public static class Builder {
        private Set<String> securityPrincipals = new HashSet();
        private Set<String> systemAttributes = new HashSet();
        private PackageMetadata packageMetadata = null;
        private Long asOfEpochSeconds = null;

        public Builder addSecurityPrincipal(String str) {
            this.securityPrincipals.add(str);
            return this;
        }

        public Builder addSecurityPrincipals(Collection<String> collection) {
            this.securityPrincipals.addAll(collection);
            return this;
        }

        public Builder addSystemAttributes(Collection<String> collection) {
            this.systemAttributes.addAll(collection);
            return this;
        }

        public Builder setPackageMetadata(PackageMetadata packageMetadata) {
            this.packageMetadata = packageMetadata;
            return this;
        }

        public Builder setAsOfEpochSeconds(Long l) {
            this.asOfEpochSeconds = l;
            return this;
        }

        public EvaluationContext build() {
            return new EvaluationContext(this.securityPrincipals, this.systemAttributes, this.packageMetadata, this.asOfEpochSeconds);
        }
    }
}

package oculus.internal.license;

import com.oculus.license.Category;
import com.oculus.license.License;
import com.oculus.license.PackageFilter;
import com.oculus.license.Rule;
import java.util.List;

/* loaded from: classes.dex */
public class LicenseBuilder {
    Category category;
    String comment;
    long expires;
    long id;
    long issued;
    String issuer;
    List<PackageFilter> packageFilters;
    String requester;
    List<Rule> rules;

    public LicenseBuilder setId(long j) {
        this.id = j;
        return this;
    }

    public LicenseBuilder setComment(String str) {
        this.comment = str;
        return this;
    }

    public LicenseBuilder setIssuer(String str) {
        this.issuer = str;
        return this;
    }

    public LicenseBuilder setIssued(long j) {
        this.issued = j;
        return this;
    }

    public LicenseBuilder setExpires(long j) {
        this.expires = j;
        return this;
    }

    public LicenseBuilder setRequester(String str) {
        this.requester = str;
        return this;
    }

    public LicenseBuilder setCategory(Category category) {
        this.category = category;
        return this;
    }

    public LicenseBuilder setPackageFilters(List<PackageFilter> list) {
        this.packageFilters = list;
        return this;
    }

    public LicenseBuilder setRules(List<Rule> list) {
        this.rules = list;
        return this;
    }

    public License build() {
        return new License(this.id, this.comment, this.issued, this.expires, this.requester, this.issuer, this.category, this.packageFilters, this.rules);
    }

    public License buildAndValidate() {
        License build = build();
        Validator.validate(build);
        return build;
    }
}

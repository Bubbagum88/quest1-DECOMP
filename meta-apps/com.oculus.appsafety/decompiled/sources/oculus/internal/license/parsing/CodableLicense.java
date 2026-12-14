package oculus.internal.license.parsing;

import com.google.gson.annotations.JsonAdapter;
import com.google.gson.annotations.SerializedName;
import com.oculus.license.Category;
import com.oculus.license.FilterClass;
import com.oculus.license.FilterConfig;
import com.oculus.license.License;
import com.oculus.license.PackageFilter;
import com.oculus.license.Rule;
import com.oculus.license.Signer;
import java.security.cert.Certificate;
import java.util.Collections;
import java.util.List;
import java.util.function.Function;
import java.util.stream.Collectors;
import oculus.internal.gson.CertificateAdapter;
import oculus.internal.gson.DateTimeWithTimeZoneOffsetAdapter;
import oculus.internal.license.parsing.CodableLicense;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class CodableLicense {

    @JsonAdapter(LicenseCategoryAdapter.class)
    public final Category category;
    public final String comment;

    @JsonAdapter(DateTimeWithTimeZoneOffsetAdapter.class)
    public final long expires;
    public final long id;

    @JsonAdapter(DateTimeWithTimeZoneOffsetAdapter.class)
    public final long issued;
    public final String issuer;

    @SerializedName("packages")
    public final List<CodablePackageFilter> packageFilters;
    public final String requester;
    public final List<CodableRule> rules;

    public CodableLicense(long j, String str, long j2, long j3, String str2, String str3, Category category, List<CodablePackageFilter> list, List<CodableRule> list2) {
        this.id = j;
        this.comment = str;
        this.issued = j2;
        this.expires = j3;
        this.requester = str2;
        this.issuer = str3;
        this.category = category;
        this.packageFilters = Collections.unmodifiableList(list);
        this.rules = Collections.unmodifiableList(list2);
    }

    public static final class CodableRule {
        public final List<String> capabilities;
        public final List<CodableFilterConfig> conditions;
        public final Rule.Disposition disposition;

        public CodableRule(Rule.Disposition disposition, List<String> list, List<CodableFilterConfig> list2) {
            this.disposition = disposition;
            this.capabilities = Collections.unmodifiableList(list);
            this.conditions = Collections.unmodifiableList(list2);
        }

        public static final class CodableFilterConfig {

            @SerializedName("config")
            public final JSONObject configuration;

            @SerializedName("class")
            @JsonAdapter(FilterClassAdapter.class)
            public final FilterClass filterClass;

            public CodableFilterConfig(FilterClass filterClass, JSONObject jSONObject) {
                this.filterClass = filterClass;
                this.configuration = jSONObject;
            }
        }
    }

    public static final class CodablePackageFilter {

        @SerializedName("identifier_pattern")
        public final String identifierPattern;
        public final List<CodableSigner> signers;

        public CodablePackageFilter(String str, List<CodableSigner> list) {
            this.identifierPattern = str;
            this.signers = Collections.unmodifiableList(list);
        }

        public static final class CodableSigner {

            @JsonAdapter(CertificateAdapter.class)
            public final Certificate certificate;
            public final List<CodableDigest> digests;

            public CodableSigner(Certificate certificate, List<CodableDigest> list) {
                this.certificate = certificate;
                this.digests = Collections.unmodifiableList(list);
            }

            public static final class CodableDigest {
                public final String algorithm;
                public final byte[] digest;

                public CodableDigest(String str, byte[] bArr) {
                    this.algorithm = str;
                    this.digest = bArr;
                }
            }
        }
    }

    public static CodableLicense fromLicense(License license) {
        return new CodableLicense(license.id, license.comment, license.issued, license.expires, license.requester, license.issuer, license.category, (List) license.packageFilters.stream().map(new Function() { // from class: oculus.internal.license.parsing.-$$Lambda$CodableLicense$m3Pdv_8U3lUMkzcE6FZKsUvRAFQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                CodableLicense.CodablePackageFilter codablePackageFilter;
                codablePackageFilter = CodableLicense.toCodablePackageFilter((PackageFilter) obj);
                return codablePackageFilter;
            }
        }).collect(Collectors.toList()), (List) license.rules.stream().map(new Function() { // from class: oculus.internal.license.parsing.-$$Lambda$CodableLicense$swSwBEOQjJOUmdSfwvsQPRrFDpY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                CodableLicense.CodableRule codableRule;
                codableRule = CodableLicense.toCodableRule((Rule) obj);
                return codableRule;
            }
        }).collect(Collectors.toList()));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static CodablePackageFilter toCodablePackageFilter(PackageFilter packageFilter) {
        return new CodablePackageFilter(packageFilter.identifierPattern, (List) packageFilter.signers.stream().map(new Function() { // from class: oculus.internal.license.parsing.-$$Lambda$CodableLicense$G1eTzqLUUreFpdWgVzbCemxSIm8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                CodableLicense.CodablePackageFilter.CodableSigner codableSigner;
                codableSigner = CodableLicense.toCodableSigner((Signer) obj);
                return codableSigner;
            }
        }).collect(Collectors.toList()));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static CodablePackageFilter.CodableSigner toCodableSigner(Signer signer) {
        return new CodablePackageFilter.CodableSigner(signer.certificate, (List) signer.digests.stream().map(new Function() { // from class: oculus.internal.license.parsing.-$$Lambda$CodableLicense$A7dWSEwShJrnk2wueXnJFxEpzsc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                CodableLicense.CodablePackageFilter.CodableSigner.CodableDigest codableDigest;
                codableDigest = CodableLicense.toCodableDigest((Signer.Digest) obj);
                return codableDigest;
            }
        }).collect(Collectors.toList()));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static CodablePackageFilter.CodableSigner.CodableDigest toCodableDigest(Signer.Digest digest) {
        return new CodablePackageFilter.CodableSigner.CodableDigest(digest.algorithm, digest.digest);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static CodableRule toCodableRule(Rule rule) {
        return new CodableRule(rule.disposition, rule.capabilities, (List) rule.conditions.stream().map(new Function() { // from class: oculus.internal.license.parsing.-$$Lambda$CodableLicense$cDfOjnQmJbVx3ULB8vY6vxN6TtY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                CodableLicense.CodableRule.CodableFilterConfig codableFilterConfig;
                codableFilterConfig = CodableLicense.toCodableFilterConfig((FilterConfig) obj);
                return codableFilterConfig;
            }
        }).collect(Collectors.toList()));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static CodableRule.CodableFilterConfig toCodableFilterConfig(FilterConfig filterConfig) {
        return new CodableRule.CodableFilterConfig(filterConfig.filterClass, filterConfig.configuration);
    }
}

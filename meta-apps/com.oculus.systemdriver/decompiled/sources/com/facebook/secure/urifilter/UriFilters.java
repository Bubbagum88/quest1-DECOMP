package com.facebook.secure.urifilter;

import android.net.Uri;
import android.text.TextUtils;
import com.facebook.common.build.config.BuildConfig;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UriFilters {
    private static final UriFilter EMPTY_FILTER = new AndUriFilter(new UriFilter[0]);

    private UriFilters() {
    }

    public static UriFilter anyUri() {
        return EMPTY_FILTER;
    }

    public static UriFilter anyHttpOrHttpsUri() {
        return basic().scheme(BuildConfig.HTTP_SCHEME, BuildConfig.HTTPS_SCHEME).build();
    }

    public static BasicBuilder basic() {
        return new BasicBuilder();
    }

    public static class BasicBuilder {
        private final List<UriFilter> mParts = new ArrayList(4);
        private boolean mBlacklist = false;

        public BasicBuilder scheme(String... schemes) {
            return scheme(Arrays.asList(schemes));
        }

        public BasicBuilder scheme(Collection<String> schemes) {
            if (schemes.isEmpty()) {
                throw new IllegalArgumentException("Cannot set 0 schemes");
            }
            this.mParts.add(new BasicUriFilter(schemes));
            return this;
        }

        public BasicBuilder noHost() {
            this.mParts.add(new NoHostFilter());
            return this;
        }

        public BasicBuilder host(String... hosts) {
            if (hosts.length == 0) {
                throw new IllegalArgumentException("Cannot set 0 hosts");
            }
            this.mParts.add(new HostFilter(hosts, false));
            return this;
        }

        public BasicBuilder domains(String... domains) {
            if (domains.length == 0) {
                throw new IllegalArgumentException("Cannot set 0 domains");
            }
            this.mParts.add(new HostFilter(domains, true));
            return this;
        }

        public BasicBuilder path(String... paths) {
            this.mParts.add(new PathUriFilter(Arrays.asList(paths)));
            return this;
        }

        public BasicBuilder parameter(String name, String value) {
            this.mParts.add(new StringParameterUriFilter(name, value));
            return this;
        }

        public BasicBuilder parameter(String name, UriFilter uriFilter) {
            this.mParts.add(new UriParameterUriFilter(name, uriFilter));
            return this;
        }

        public BasicBuilder and(UriFilter filter) {
            this.mParts.add(filter);
            return this;
        }

        public BasicBuilder blacklist() {
            this.mBlacklist = true;
            return this;
        }

        public UriFilter build() {
            UriFilter result;
            int count = this.mParts.size();
            if (count == 0) {
                result = UriFilters.EMPTY_FILTER;
            } else if (count == 1) {
                result = this.mParts.get(0);
            } else {
                result = new AndUriFilter((UriFilter[]) this.mParts.toArray(new UriFilter[count]));
            }
            return this.mBlacklist ? result.not() : result;
        }
    }

    private static class NoHostFilter extends UriFilter {
        public static final NoHostFilter INSTANCE = new NoHostFilter();

        private NoHostFilter() {
        }

        @Override // com.facebook.secure.urifilter.UriFilter
        public boolean isValid(@Nullable Uri uri) {
            return uri != null && TextUtils.isEmpty(uri.getHost());
        }
    }

    private static class HostFilter extends UriFilter {
        private final boolean mAcceptSubdomains;
        private final String[] mHosts;

        public HostFilter(String[] hosts, boolean acceptSubdomains) {
            this.mHosts = hosts;
            this.mAcceptSubdomains = acceptSubdomains;
        }

        @Override // com.facebook.secure.urifilter.UriFilter
        public boolean isValid(@Nullable Uri uri) {
            String hostToCheck;
            if (uri == null || (hostToCheck = uri.getHost()) == null) {
                return false;
            }
            for (String host : this.mHosts) {
                if (hostToCheck.equals(host)) {
                    return true;
                }
                if (this.mAcceptSubdomains) {
                    if (hostToCheck.endsWith("." + host)) {
                        return true;
                    }
                }
            }
            return false;
        }

        @Override // com.facebook.secure.urifilter.UriFilter
        public boolean isEmpty() {
            return this.mHosts.length == 0;
        }
    }

    private static class StringParameterUriFilter extends UriFilter {
        private final String mName;
        private final String mValue;

        public StringParameterUriFilter(String name, String value) {
            this.mName = name;
            this.mValue = value;
        }

        @Override // com.facebook.secure.urifilter.UriFilter
        public boolean isValid(@Nullable Uri uri) {
            return (uri == null || uri.isOpaque() || !this.mValue.equals(uri.getQueryParameter(this.mName))) ? false : true;
        }
    }

    private static class UriParameterUriFilter extends UriFilter {
        private final UriFilter mFilter;
        private final String mName;

        public UriParameterUriFilter(String name, UriFilter filter) {
            this.mName = name;
            this.mFilter = filter;
        }

        @Override // com.facebook.secure.urifilter.UriFilter
        public boolean isValid(@Nullable Uri uri) {
            if (uri == null || uri.isOpaque()) {
                return false;
            }
            String value = uri.getQueryParameter(this.mName);
            if (TextUtils.isEmpty(value)) {
                return false;
            }
            Uri uriParameter = Uri.parse(value);
            return this.mFilter.isValid(uriParameter);
        }

        @Override // com.facebook.secure.urifilter.UriFilter
        public boolean isEmpty() {
            return this.mFilter.isEmpty();
        }
    }
}
